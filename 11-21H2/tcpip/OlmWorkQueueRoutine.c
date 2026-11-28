/*
 * XREFs of OlmWorkQueueRoutine @ 0x1C00A46E0
 * Callers:
 *     <none>
 * Callees:
 *     OlmReferenceAfInfo @ 0x1C00A4F0C (OlmReferenceAfInfo.c)
 *     OlmDereferenceInterface @ 0x1C00A50D8 (OlmDereferenceInterface.c)
 *     OlmDereferenceAfInfo @ 0x1C00A52C0 (OlmDereferenceAfInfo.c)
 *     InetSetInterfacePropertyAf @ 0x1C00B35CC (InetSetInterfacePropertyAf.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 */

__int64 __fastcall OlmWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rdi
  _QWORD *v3; // rdi
  KIRQL v4; // r15
  unsigned int v5; // ecx
  int v6; // ebx
  _QWORD *v7; // rsi
  __int64 result; // rax
  KSPIN_LOCK *v9; // rcx
  KIRQL v10; // al
  unsigned __int8 v11; // dl
  int v12; // ebx
  KIRQL v13; // al
  int v14; // ecx
  unsigned int v15; // ecx
  KIRQL v16; // al
  __int128 v17; // [rsp+40h] [rbp-48h] BYREF
  __int128 v18; // [rsp+50h] [rbp-38h]
  int v19; // [rsp+60h] [rbp-28h]

  do
  {
    v2 = a1;
    a1 = (_QWORD *)*a1;
    v3 = v2 - 20;
    v4 = KeAcquireSpinLockRaiseToDpc(v3 + 3);
    v5 = v3[27] & 0xFFFFFFD7;
    v6 = v3[27] & 0x20;
    *((_DWORD *)v3 + 54) = v5;
    if ( (v5 & 1) != 0 )
    {
      v7 = v3 + 4;
LABEL_3:
      OlmReferenceAfInfo(v7);
      goto LABEL_4;
    }
    if ( (v5 & 2) != 0 )
    {
      v7 = v3 + 7;
      goto LABEL_3;
    }
    v7 = 0LL;
LABEL_4:
    KeReleaseSpinLock(v3 + 3, v4);
    if ( !v6 )
    {
      if ( !v7 )
        goto LABEL_7;
      goto LABEL_6;
    }
    v9 = v3 + 3;
    if ( v7 )
    {
      v17 = 0LL;
      v19 = 0;
      v18 = 0LL;
      v10 = KeAcquireSpinLockRaiseToDpc(v9);
      v11 = *((_BYTE *)v3 + 220);
      LODWORD(v18) = v18 | 1;
      BYTE6(v18) = v11 & 3;
      BYTE7(v18) = (v11 >> 2) & 3;
      LODWORD(v17) = 1704832;
      KeReleaseSpinLock(v3 + 3, v10);
      v12 = InetSetInterfacePropertyAf(*v7, v7[1], 0, 7, -67042804, (__int64)&v17, 36);
      v13 = KeAcquireSpinLockRaiseToDpc(v3 + 3);
      v14 = *((_DWORD *)v3 + 26);
      if ( v12 >= 0 )
      {
        v15 = v14 & 0xFFFFFFFD;
      }
      else
      {
        *((_DWORD *)v3 + 54) &= 0xFFFFFE7F;
        v15 = v14 | 2;
        *((_DWORD *)v3 + 38) = 8;
        *((_DWORD *)v3 + 37) = 8;
      }
      *((_DWORD *)v3 + 26) = v15;
      KeReleaseSpinLock(v3 + 3, v13);
LABEL_6:
      OlmDereferenceAfInfo(v7);
      goto LABEL_7;
    }
    v16 = KeAcquireSpinLockRaiseToDpc(v9);
    *((_DWORD *)v3 + 54) &= 0xFFFFFE7F;
    *((_DWORD *)v3 + 38) = 8;
    *((_DWORD *)v3 + 37) = 8;
    KeReleaseSpinLock(v3 + 3, v16);
LABEL_7:
    result = OlmDereferenceInterface(v3);
  }
  while ( a1 );
  return result;
}
