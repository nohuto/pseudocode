/*
 * XREFs of USBPORTSVC_NotifyDoubleBuffer @ 0x1C0033310
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 *     memmove @ 0x1C00192C0 (memmove.c)
 */

void __fastcall USBPORTSVC_NotifyDoubleBuffer(__int64 a1, __int64 a2, const void *a3, unsigned int a4)
{
  __int64 v4; // rbx
  size_t v5; // rsi
  __int64 v8; // rbx
  __int64 v9; // r10
  __int64 v10; // rcx
  ULONG_PTR v11; // rdi
  __int64 Pool2; // r9
  int v13; // edx
  __int64 v14; // r8
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rcx
  __int64 v18; // rbx
  __int64 *v19; // rbx
  __int64 v20; // rax
  __int64 **v21; // rcx

  v4 = a1 - 7168;
  v5 = a4;
  USBPORT_AssertSig(a1 - 7168, *(_DWORD *)(a1 - 7168), 0x4F444648u);
  v8 = *(_QWORD *)(v4 + 16);
  v9 = *(_QWORD *)(v8 + 64);
  if ( *(_QWORD *)(v9 + 40) )
  {
    v10 = *(_QWORD *)(v9 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32));
    *(_QWORD *)(v10 + 8) = 0LL;
    *(_QWORD *)(v10 + 16) = 0LL;
    *(_DWORD *)v10 = 1650741070;
    *(_QWORD *)(v10 + 24) = a2;
  }
  v11 = a2 - 352;
  USBPORT_AssertSig(v11, *(_DWORD *)(v11 + 48), 0x43787254u);
  if ( *(_DWORD *)(v11 + 128) != 2 )
  {
    Pool2 = 0LL;
    if ( (unsigned int)v5 >= 0xFFFFFFC0 )
    {
      v13 = -1073741675;
    }
    else
    {
      Pool2 = ExAllocatePool2(64LL, (unsigned int)(v5 + 64), 1885500277LL);
      if ( Pool2 )
      {
        v13 = 0;
      }
      else
      {
        v13 = -1073741670;
        Pool2 = 0LL;
      }
      v14 = *(_QWORD *)(v8 + 64);
      if ( *(_QWORD *)(v14 + 40) )
      {
        v15 = *(_QWORD *)(v14 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v14 + 24)) & *(_DWORD *)(v14 + 32));
        *(_QWORD *)(v15 + 16) = 0LL;
        *(_QWORD *)(v15 + 24) = 0LL;
        *(_DWORD *)v15 = 1093362276;
        *(_QWORD *)(v15 + 8) = v13;
      }
    }
    v16 = *(_QWORD *)(v8 + 64);
    if ( *(_QWORD *)(v16 + 40) )
    {
      v17 = *(_QWORD *)(v16 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v16 + 24)) & *(_DWORD *)(v16 + 32));
      *(_DWORD *)v17 = 724263524;
      *(_QWORD *)(v17 + 8) = a3;
      *(_QWORD *)(v17 + 16) = v5;
      *(_QWORD *)(v17 + 24) = v11;
    }
    if ( v13 >= 0 && Pool2 )
    {
      v18 = Pool2;
      *(_DWORD *)Pool2 = 1111651189;
      *(_QWORD *)(Pool2 + 24) = a3;
      *(_DWORD *)(Pool2 + 32) = v5;
      *(_QWORD *)(Pool2 + 40) = Pool2 + 64;
      memmove((void *)(Pool2 + 64), a3, v5);
      v19 = (__int64 *)(v18 + 8);
      if ( *(_DWORD *)(v11 + 52) == 2 )
      {
        USBPORT_AssertSig(*(_QWORD *)(v11 + 432), *(_DWORD *)(*(_QWORD *)(v11 + 432) + 48LL), 0x43787254u);
        v20 = *(_QWORD *)(v11 + 432) + 400LL;
      }
      else
      {
        v20 = v11 + 400;
      }
      v21 = *(__int64 ***)(v20 + 8);
      if ( *v21 != (__int64 *)v20 )
        __fastfail(3u);
      *v19 = v20;
      v19[1] = (__int64)v21;
      *v21 = v19;
      *(_QWORD *)(v20 + 8) = v19;
    }
  }
}
