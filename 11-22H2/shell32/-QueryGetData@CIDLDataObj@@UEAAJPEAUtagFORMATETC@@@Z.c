/*
 * XREFs of ?QueryGetData@CIDLDataObj@@UEAAJPEAUtagFORMATETC@@@Z @ 0x1801A5470
 * Callers:
 *     ?QueryGetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@@Z @ 0x180356B30 (-QueryGetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CIDLDataObj::QueryGetData(CIDLDataObj *this, struct tagFORMATETC *a2)
{
  _DWORD *v2; // r8
  unsigned int v3; // r10d
  unsigned int v4; // r9d
  __int64 v5; // rcx

  v2 = (_DWORD *)((char *)this + 96);
  v3 = 0;
  v4 = 1;
  do
  {
    if ( *((_WORD *)v2 - 12) == a2->cfFormat && (*v2 & a2->tymed) != 0 && *(v2 - 2) == a2->dwAspect )
      return 0LL;
    ++v3;
    v2 += 8;
  }
  while ( v3 < 0x24 );
  v5 = *((_QWORD *)this + 5);
  if ( v5 )
    return (*(unsigned int (__fastcall **)(__int64, struct tagFORMATETC *, _DWORD *, __int64))(*(_QWORD *)v5 + 40LL))(
             v5,
             a2,
             v2,
             1LL);
  return v4;
}
