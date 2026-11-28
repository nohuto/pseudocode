/*
 * XREFs of ?SHCreateGangedSysImageList@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800855BC
 * Callers:
 *     SHDefExtractIconW @ 0x180030D40 (SHDefExtractIconW.c)
 *     SHGetImageList @ 0x1800854E0 (SHGetImageList.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800CA228 (_GetProcFromComCtl32.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SHCreateGangedSysImageList(const struct _GUID *a1, void **a2)
{
  __int64 (__fastcall *v3)(GUID *, _QWORD, GUID *, __int64 *); // rax
  int v5; // ebx
  __int64 (__fastcall *v6)(__int64, _QWORD, _QWORD, _QWORD, _DWORD, int); // rsi
  unsigned int v7; // edi
  __int64 v8; // rcx
  unsigned int v9; // ebx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rcx
  unsigned int v13; // edi
  __int64 v14; // rbx
  __int64 v16; // [rsp+40h] [rbp-68h] BYREF
  __int64 v17; // [rsp+48h] [rbp-60h] BYREF
  _QWORD v18[6]; // [rsp+50h] [rbp-58h] BYREF

  *a2 = 0LL;
  v3 = (__int64 (__fastcall *)(GUID *, _QWORD, GUID *, __int64 *))qword_180824C00;
  if ( qword_180824C00 == -1 )
  {
    GetProcFromComCtl32(&qword_180824C00, "ImageList_CoCreateInstance");
    v3 = (__int64 (__fastcall *)(GUID *, _QWORD, GUID *, __int64 *))qword_180824C00;
  }
  if ( v3 )
  {
    v5 = v3(&CLSID_GangImageList, 0LL, &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, &v16);
    if ( v5 >= 0 )
    {
      v6 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, _DWORD, int))(*(_QWORD *)v16 + 328LL);
      v7 = *(_DWORD *)Global_WindowsStorage_ccIcon() | 0x20001;
      v9 = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v8) + 52);
      v11 = Global_WindowsStorage_Untyped_rgshil(v10);
      v5 = v6(v16, *(unsigned int *)(v11 + 48), v9, v7, 0, 32);
      if ( v5 >= 0 )
      {
        v5 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v16)(
               v16,
               &GUID_5a849419_bda3_4a7a_8e89_115f51917094,
               &v17);
        if ( v5 >= 0 )
        {
          v13 = 0;
          v14 = 0LL;
          do
          {
            ++v13;
            v12 = *(_QWORD *)(v14 * 8 + Global_WindowsStorage_Untyped_rgshil(v12));
            v18[v14++] = v12;
          }
          while ( v13 < 6 );
          v5 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD *))(*(_QWORD *)v17 + 24LL))(v17, 6LL, v18);
          if ( v5 >= 0 )
            v5 = (**(__int64 (__fastcall ***)(__int64, const struct _GUID *, void **))v17)(v17, a1, a2);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v5;
}
