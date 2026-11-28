/*
 * XREFs of ?GetLayoutDefinitionFromItem@@YAJW4GETLAYOUTREASON@@PEAUIShellItem@@PEAUHWND__@@PEAPEAUIFrameLayoutDefinition@@@Z @ 0x18001C67C
 * Callers:
 *     ?GetLayoutDefinition@@YAJW4GETLAYOUTREASON@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@PEAPEAUIFrameLayoutDefinition@@@Z @ 0x18001C5EC (-GetLayoutDefinition@@YAJW4GETLAYOUTREASON@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@PEAPEAUIFrameL.c)
 *     ?_IsLayoutSame@CheckAndReNavigateToParentTask@@AEAA_NPEAUIUnknown@@PEAUIShellItem@@@Z @ 0x18064CB58 (-_IsLayoutSame@CheckAndReNavigateToParentTask@@AEAA_NPEAUIUnknown@@PEAUIShellItem@@@Z.c)
 * Callees:
 *     ?CreateCommonFrame@@YAJPEAUIShellFolder@@W4tagLAYOUTTYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x18001C834 (-CreateCommonFrame@@YAJPEAUIShellFolder@@W4tagLAYOUTTYPE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z @ 0x18001CBF0 (-_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z.c)
 *     ?GetShellFolderTypeFromItem@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x1800318B4 (-GetShellFolderTypeFromItem@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall GetLayoutDefinitionFromItem(unsigned int a1, struct IShellItem *a2, __int64 a3, _QWORD *a4)
{
  int CommonFrame; // ebx
  __int64 v9; // rcx
  struct _GUID v11; // [rsp+30h] [rbp-29h] BYREF
  __int64 v12; // [rsp+40h] [rbp-19h] BYREF
  __int64 v13; // [rsp+48h] [rbp-11h] BYREF
  void *v14; // [rsp+50h] [rbp-9h] BYREF
  unsigned int v15; // [rsp+58h] [rbp-1h] BYREF
  struct _GUID v16; // [rsp+60h] [rbp+7h] BYREF

  *a4 = 0LL;
  CommonFrame = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))a2->lpVtbl->BindToHandler)(
                  a2,
                  0LL,
                  &BHID_SFObject,
                  &GUID_000214e6_0000_0000_c000_000000000046,
                  &v12);
  if ( CommonFrame >= 0 )
  {
    CommonFrame = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v12 + 64LL))(
                    v12,
                    a3,
                    &GUID_7e734121_f3b4_45f9_ad43_2fbe39e533e2,
                    &v13);
    if ( CommonFrame >= 0 )
    {
      CommonFrame = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, _QWORD *))(*(_QWORD *)v13 + 24LL))(
                      v13,
                      a1,
                      &GUID_176c11b1_4302_4164_8430_d5a9f0eeacdb,
                      a4);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    else
    {
      if ( a1 )
      {
LABEL_12:
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
        return (unsigned int)CommonFrame;
      }
      CommonFrame = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, _QWORD *))(*(_QWORD *)v12 + 64LL))(
                      v12,
                      a3,
                      &GUID_176c11b1_4302_4164_8430_d5a9f0eeacdb,
                      a4);
    }
    if ( CommonFrame < 0 && !a1 && CommonFrame != -2147023673 )
    {
      v15 = 1;
      if ( (int)GetShellFolderTypeFromItem(a2, &v16) >= 0 )
      {
        v11 = v16;
        if ( (int)_GetOrCreateFolderTypeDescription(&v11, &GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80, &v14) >= 0 )
        {
          (*(void (__fastcall **)(void *, unsigned int *))(*(_QWORD *)v14 + 72LL))(v14, &v15);
          (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL))(v14);
        }
      }
      CommonFrame = CreateCommonFrame(v9, v15, &GUID_176c11b1_4302_4164_8430_d5a9f0eeacdb, a4);
    }
    goto LABEL_12;
  }
  return (unsigned int)CommonFrame;
}
