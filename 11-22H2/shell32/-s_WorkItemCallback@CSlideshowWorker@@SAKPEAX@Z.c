/*
 * XREFs of ?s_WorkItemCallback@CSlideshowWorker@@SAKPEAX@Z @ 0x18069A310
 * Callers:
 *     <none>
 * Callees:
 *     ResultFromKnownLastError @ 0x18007F7FC (ResultFromKnownLastError.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800B6260 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Release@CSlideshowWorker@@QEAAKXZ @ 0x1801E0B1A (-Release@CSlideshowWorker@@QEAAKXZ.c)
 */

__int64 __fastcall CSlideshowWorker::s_WorkItemCallback(_QWORD *a1)
{
  __int64 v1; // rbx
  int v2; // edi
  __int64 v3; // rsi
  __int64 v4; // r8
  signed int Error; // edi
  UINT v6; // r8d
  __int128 v8; // [rsp+30h] [rbp-28h]
  unsigned int v9; // [rsp+60h] [rbp+8h] BYREF

  v1 = a1[3];
  v2 = a1[4] & 1;
  v3 = a1[5];
  v8 = *(_OWORD *)a1;
  CZeroInitNew::operator delete(a1);
  if ( *(_BYTE *)(v1 + 592) )
  {
    Error = 0;
  }
  else
  {
    LOBYTE(v4) = v2;
    Error = ((__int64 (__fastcall *)(__int64, unsigned int *, __int64, __int64))v8)(v1 + SDWORD2(v8), &v9, v4, v3);
    if ( Error >= 0 && !*(_BYTE *)(v1 + 592) )
    {
      v6 = v9;
      if ( v9 )
      {
        if ( v9 > 0x7FFFFFFF )
          v6 = 0x7FFFFFFF;
        v9 = v6;
        if ( !SetTimer(*(HWND *)(v1 + 56), *(_QWORD *)(v1 + 64), v6, 0LL) )
          Error = ResultFromKnownLastError();
      }
    }
  }
  CSlideshowWorker::Release((CSlideshowWorker *)v1);
  return (unsigned int)Error;
}
