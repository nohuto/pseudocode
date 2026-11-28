/*
 * XREFs of SHFileOperationEx @ 0x1802A54A8
 * Callers:
 *     ?_DoDropOperation@CCDBurn@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@H@Z @ 0x180263CE8 (-_DoDropOperation@CCDBurn@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@H@Z.c)
 *     ?Do@CApplyPropertiesUndoUnit@@UEAAJPEAUIOleUndoManager@@@Z @ 0x1803371F0 (-Do@CApplyPropertiesUndoUnit@@UEAAJPEAUIOleUndoManager@@@Z.c)
 *     ?_RemoveProperties@CSummaryPage@@AEAAJXZ @ 0x180427BD4 (-_RemoveProperties@CSummaryPage@@AEAAJXZ.c)
 *     ?_Save@CSummaryPage@@AEAAJXZ @ 0x1804280E4 (-_Save@CSummaryPage@@AEAAJXZ.c)
 *     ?_PersistCore@CPreviewMetadataInner@@IEAAJXZ @ 0x180513D48 (-_PersistCore@CPreviewMetadataInner@@IEAAJXZ.c)
 *     ?_CreateFromStorage@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z @ 0x1805E88C8 (-_CreateFromStorage@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z.c)
 *     ?_SelectAndPostProcess@CNewMenu@@AEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@KPEAUINewObjectHandler@@@Z @ 0x1805EB0B0 (-_SelectAndPostProcess@CNewMenu@@AEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@KPEAUINewObjectHandl.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SHCreateFileOperation@@YAJPEAUHWND__@@KAEBU_GUID@@PEAPEAX@Z @ 0x1801A27BE (-SHCreateFileOperation@@YAJPEAUHWND__@@KAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall SHFileOperationEx(
        int a1,
        __int64 a2,
        const struct _GUID *a3,
        __int64 a4,
        unsigned int a5,
        HWND a6,
        __int64 a7)
{
  int v11; // edi
  int v12; // r14d
  int v13; // ebx
  int v14; // ebx
  int v15; // ebx
  int v16; // eax
  void *v18; // [rsp+20h] [rbp-20h] BYREF
  unsigned int v19; // [rsp+28h] [rbp-18h] BYREF

  v11 = -2147024809;
  if ( a1 != 1 && a1 != 2 && a1 != 3 && a1 != 4 && (unsigned int)(a1 - 6) > 1 )
    return (unsigned int)v11;
  v11 = SHCreateFileOperation(a6, a5, a3, &v18);
  if ( v11 < 0 )
    return (unsigned int)v11;
  v19 = 0;
  v12 = -2147467259;
  if ( a7 )
    v12 = (*(__int64 (__fastcall **)(void *, __int64, unsigned int *))(*(_QWORD *)v18 + 24LL))(v18, a7, &v19);
  if ( a3 )
  {
    v11 = (*(__int64 (__fastcall **)(void *, const struct _GUID *))(*(_QWORD *)v18 + 64LL))(v18, a3);
    if ( v11 < 0 )
      goto LABEL_22;
  }
  v13 = a1 - 1;
  if ( !v13 )
  {
    v16 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)v18 + 120LL))(v18, a2, a4);
LABEL_20:
    v11 = v16;
    if ( v16 >= 0 )
      v11 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v18 + 168LL))(v18);
    goto LABEL_22;
  }
  v14 = v13 - 1;
  if ( !v14 )
  {
    v16 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)v18 + 136LL))(v18, a2, a4);
    goto LABEL_20;
  }
  v15 = v14 - 1;
  if ( !v15 )
  {
    v16 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v18 + 152LL))(v18, a2);
    goto LABEL_20;
  }
  if ( v15 == 3 )
  {
    v16 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v18 + 88LL))(v18, a2);
    goto LABEL_20;
  }
  v11 = -2147467263;
LABEL_22:
  if ( v12 >= 0 )
    (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)v18 + 32LL))(v18, v19);
  (*(void (__fastcall **)(void *))(*(_QWORD *)v18 + 16LL))(v18);
  return (unsigned int)v11;
}
