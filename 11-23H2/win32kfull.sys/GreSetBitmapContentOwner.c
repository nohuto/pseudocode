/*
 * XREFs of GreSetBitmapContentOwner
 * Callers:
 *     ChangeWindowBitmapOwner
 *     CreateOrGetRedirectionBitmap
 *     GreSetLWContentOwner
 * Callees:
 *     ??0SURFREF@@QEAA@PEAUHSURF__@@@Z
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 */

__int64 __fastcall GreSetBitmapContentOwner(__int64 a1, __int64 a2, int a3)
{
  unsigned int v6; // edi
  __int64 v7; // rcx
  __int64 v8; // rbx
  int v9; // edx
  _BYTE v11[32]; // [rsp+20h] [rbp-30h] BYREF
  __int64 v12; // [rsp+40h] [rbp-10h]
  __int64 v13; // [rsp+88h] [rbp+38h] BYREF

  v6 = 0;
  if ( (unsigned int)GreSetBitmapOwner(a1, 0LL) )
  {
    SURFREF::SURFREF((SURFREF *)v11, a1);
    v7 = v12;
    if ( v12 )
    {
      if ( (*(_DWORD *)(v12 + 112) & 0x800) != 0 )
      {
        v8 = 0LL;
        if ( v12 != -24 )
        {
          v9 = *(_DWORD *)(v12 + 112);
          if ( (v9 & 0x80004000) != 0 && (v9 & 0x200) == 0 )
          {
            v8 = v12;
            GreLockDisplayDevice(*(_QWORD *)(v12 + 48));
            v7 = v12;
          }
        }
        W32PIDLOCK::vLockSingleThread(v7 + 272);
        v13 = *(_QWORD *)(v12 + 48);
        PDEVOBJ::vSync((__int64)&v13, v12 + 24, 0LL, 2LL);
        if ( a2 != -1 )
        {
          *(_QWORD *)(v12 + 648) = a2;
        }
        *(_DWORD *)(v12 + 656) = a3;
        W32PIDLOCK::vUnlockSingleThread(v12 + 272);
        v6 = 1;
        if ( a3 && (unsigned int)SURFACE::Map(v12, (__int64)v11, 0LL) <= 1 )
        {
          SURFACE::bUnMap(v12, (__int64)v11, 0LL);
        }
        if ( v8 )
        {
          GreUnlockDisplayDevice(*(_QWORD *)(v8 + 48));
        }
        v7 = v12;
      }
      if ( v7 )
      {
        DEC_SHARE_REF_CNT();
      }
    }
    UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v11);
  }
  return v6;
}
