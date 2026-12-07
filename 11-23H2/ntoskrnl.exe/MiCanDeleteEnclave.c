/*
 * XREFs of MiCanDeleteEnclave
 * Callers:
 *     MiFreeVadRange
 * Callees:
 *     MiFreeEnclaveModules
 *     MiLockVad
 *     MiUnlockVad
 *     PsDereferenceVsmEnclave
 *     PsIsVsmEnclaveTerminated
 *     PsReferenceVsmEnclave
 *     PsRundownVsmEnclave
 */

__int64 __fastcall MiCanDeleteEnclave(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rbp
  void *v4; // rsi
  volatile signed __int32 *v5; // rdx
  volatile signed __int32 **v6; // rcx
  volatile signed __int32 *v7; // rax
  volatile signed __int32 ***v8; // rax
  int v9; // ebx

  if ( (*(_DWORD *)(a1 + 64) & 1) != 0 )
  {
    return 0LL;
  }
  CurrentThread = KeGetCurrentThread();
  v4 = *(void **)(a1 + 72);
  PsReferenceVsmEnclave((__int64)v4);
  v6 = (volatile signed __int32 **)(a1 + 80);
  if ( v5 )
  {
    v7 = *v6;
    if ( *((volatile signed __int32 ***)*v6 + 1) != v6
      || (*(_QWORD *)v5 = v7,
          *((_QWORD *)v5 + 1) = v6,
          *((_QWORD *)v7 + 1) = v5,
          *v6 = v5,
          *((volatile signed __int32 ***)v5 + 1) != v6)
      || (v8 = *(volatile signed __int32 ****)(a1 + 88), *v8 != v6) )
    {
      __fastfail(3u);
    }
    *v8 = (volatile signed __int32 **)v5;
    *((_QWORD *)v5 + 1) = v8;
    *(_QWORD *)(a1 + 88) = a1 + 80;
    *v6 = (volatile signed __int32 *)v6;
  }
  else
  {
    MiFreeEnclaveModules(v6, 0LL);
  }
  if ( PsIsVsmEnclaveTerminated((__int64)v4) )
  {
    MiUnlockVad((__int64)CurrentThread, a1);
    v9 = PsRundownVsmEnclave((__int64)v4);
    MiLockVad((__int64)CurrentThread, a1);
    if ( v9 >= 0 && (*(_BYTE *)(a1 + 48) & 4) != 0 )
    {
      v9 = -1073741800;
    }
  }
  else
  {
    v9 = -1073740527;
  }
  PsDereferenceVsmEnclave(v4);
  return (unsigned int)v9;
}
