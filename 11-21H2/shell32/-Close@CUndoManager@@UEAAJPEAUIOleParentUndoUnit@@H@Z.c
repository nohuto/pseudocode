/*
 * XREFs of ?Close@CUndoManager@@UEAAJPEAUIOleParentUndoUnit@@H@Z @ 0x180311170
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$SafeRelease@UIOleParentUndoUnit@@@@YAXPEAPEAUIOleParentUndoUnit@@@Z @ 0x1802E47D4 (--$SafeRelease@UIOleParentUndoUnit@@@@YAXPEAPEAUIOleParentUndoUnit@@@Z.c)
 *     ?Close@CCommonParentUndoUnit@@UEAAJPEAUIOleParentUndoUnit@@H@Z @ 0x1803110B0 (-Close@CCommonParentUndoUnit@@UEAAJPEAUIOleParentUndoUnit@@H@Z.c)
 */

__int64 __fastcall CUndoManager::Close(CUndoManager *this, struct IOleUndoUnit *a2, int a3)
{
  unsigned int v3; // ebx
  int v7; // edx
  int v8; // edx
  CCommonParentUndoUnit *v9; // rcx
  __int64 *v10; // r14
  __int64 v11; // rcx
  BOOL v12; // ebx
  __int64 v14; // [rsp+20h] [rbp-38h] BYREF
  int v15; // [rsp+28h] [rbp-30h] BYREF

  v3 = 0;
  if ( *((_DWORD *)this + 40) )
  {
    v7 = *((_DWORD *)this + 44);
    if ( v7 )
    {
      v8 = v7 - 1;
      if ( v8 )
      {
        if ( v8 != 1 )
          return (unsigned int)-2147467259;
        v9 = (CUndoManager *)((char *)this + 16);
      }
      else
      {
        v9 = (CUndoManager *)((char *)this + 88);
      }
      return (unsigned int)CCommonParentUndoUnit::Close(v9, a2, a3);
    }
    v10 = (__int64 *)((char *)this + 184);
    v11 = *((_QWORD *)this + 23);
    if ( v11 )
    {
      v3 = (*(__int64 (__fastcall **)(__int64, struct IOleUndoUnit *))(*(_QWORD *)v11 + 64LL))(v11, a2);
      if ( v3 == 1 )
      {
        if ( !a3 )
          goto LABEL_12;
        v12 = 1;
        if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))*v10)(
               *v10,
               &GUID_df7b49a5_e292_4b38_b6df_bb4b621e7282,
               &v14) < 0 )
          goto LABEL_17;
        if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v14 + 24LL))(v14, &v15) >= 0 )
          v12 = v15 != 0;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
        if ( v12 )
LABEL_17:
          v3 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 21) + 120LL))(
                 *((_QWORD *)this + 21),
                 *v10,
                 1LL);
        else
LABEL_12:
          v3 = 0;
        SafeRelease<IOleParentUndoUnit>(v10);
      }
    }
  }
  return v3;
}
