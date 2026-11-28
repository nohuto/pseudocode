/*
 * XREFs of ?_OnMetadataInteractionEvent@CPreviewMetadataInner@@AEAAXPEAVCMetadataElement@@W4REASON@MetadataInteractionEvent@@PEBGH@Z @ 0x1804841B8
 * Callers:
 *     ?Notify@CPreviewMetadataInner@@UEAAJPEBG@Z @ 0x18004F4F0 (-Notify@CPreviewMetadataInner@@UEAAJPEBG@Z.c)
 *     ?OnEvent@CPreviewMetadataInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180481490 (-OnEvent@CPreviewMetadataInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?_RefreshMetadata@CPreviewMetadataInner@@AEAAJXZ @ 0x180034ABC (-_RefreshMetadata@CPreviewMetadataInner@@AEAAJXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SwitchToState@CMetadataElement@@QEAAJW4CONTROLSTATE@1@PEAUHWND__@@@Z @ 0x18048003C (-SwitchToState@CMetadataElement@@QEAAJW4CONTROLSTATE@1@PEAUHWND__@@@Z.c)
 *     ?_ShowSaveCancelButtons@CPreviewMetadataInner@@AEAAXXZ @ 0x180484D60 (-_ShowSaveCancelButtons@CPreviewMetadataInner@@AEAAXXZ.c)
 *     SHInvokeCommandOnBackgroundThread @ 0x18059A918 (SHInvokeCommandOnBackgroundThread.c)
 */

__int64 __fastcall CPreviewMetadataInner::_OnMetadataInteractionEvent(
        __int64 a1,
        CMetadataElement *a2,
        int a3,
        __int64 a4)
{
  __int64 result; // rax
  int v7; // esi
  int v8; // r8d
  int v9; // r8d
  int v10; // r8d
  int v11; // r8d
  int v12; // r8d
  CMetadataElement *v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  HWND v16; // rax
  HWND Window; // r8
  int v18; // edx
  unsigned __int16 v19; // ax
  struct DirectUI::Element *Descendent; // rax
  struct DirectUI::Element *v21; // rdx
  unsigned __int16 v22; // ax
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h] BYREF

  result = (__int64)&retaddr;
  if ( *(_DWORD *)(a1 + 340) )
    return result;
  *(_DWORD *)(a1 + 340) = 1;
  v7 = *((_DWORD *)a2 + 61);
  if ( !a3 )
  {
    CPreviewMetadataInner::_ShowSaveCancelButtons((CPreviewMetadataInner *)a1);
    (*(void (__fastcall **)(__int64, CMetadataElement *))(*(_QWORD *)a1 + 360LL))(a1, a2);
    CMetadataElement::SwitchToState(a2, 0, 0LL);
    v22 = StrToID(L"PreviewSaveMetadata");
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v22);
    v21 = Descendent;
    if ( !Descendent )
      goto LABEL_32;
    goto LABEL_31;
  }
  v8 = a3 - 1;
  if ( !v8 )
  {
    CMetadataElement::SwitchToState(a2, 0, 0LL);
    v19 = StrToID(L"PreviewSaveMetadata");
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v19);
    v21 = Descendent;
    if ( !Descendent )
      goto LABEL_32;
LABEL_31:
    (*(void (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)Descendent + 168LL))(v21);
    goto LABEL_32;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 360LL))(a1);
LABEL_26:
    Window = 0LL;
    v18 = 0;
LABEL_27:
    CMetadataElement::SwitchToState(a2, v18, Window);
    goto LABEL_32;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    CMetadataElement::SwitchToState(a2, 2, 0LL);
    if ( *((_DWORD *)a2 + 61) == 2 && v7 != 2 )
      CPreviewMetadataInner::_ShowSaveCancelButtons((CPreviewMetadataInner *)a1);
    goto LABEL_32;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    if ( v7 != 1 )
      goto LABEL_32;
    goto LABEL_26;
  }
  v12 = v11 - 1;
  if ( v12 )
  {
    if ( v12 == 1 )
      SHInvokeCommandOnBackgroundThread(0LL, *(_QWORD *)(a1 + 216), *(_QWORD *)(a1 + 288), 0LL, 0, a4, 0LL);
    goto LABEL_32;
  }
  if ( !v7 )
  {
    v13 = *(CMetadataElement **)(a1 + 248);
    if ( v13 )
    {
      CMetadataElement::SwitchToState(v13, 0, 0LL);
      *(_QWORD *)(a1 + 248) = 0LL;
    }
    v14 = *(_QWORD *)(a1 + 256);
    if ( v14 )
    {
      v15 = *(_QWORD *)(v14 + 248);
      if ( v15 )
        v16 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 360LL))(v15);
      else
        v16 = 0LL;
      Window = GetWindow(v16, 2u);
    }
    else
    {
      Window = 0LL;
    }
    v18 = 1;
    goto LABEL_27;
  }
LABEL_32:
  result = *((unsigned int *)a2 + 61);
  if ( a2 != *(CMetadataElement **)(a1 + 248) || (_DWORD)result == 1 )
  {
    if ( v7 != 1 && (_DWORD)result == 1 )
      *(_QWORD *)(a1 + 248) = a2;
  }
  else
  {
    *(_QWORD *)(a1 + 248) = 0LL;
  }
  if ( a2 != *(CMetadataElement **)(a1 + 256) || (_DWORD)result == 2 )
  {
    if ( v7 != 2 && (_DWORD)result == 2 )
      *(_QWORD *)(a1 + 256) = a2;
  }
  else
  {
    *(_QWORD *)(a1 + 256) = 0LL;
  }
  *(_DWORD *)(a1 + 340) = 0;
  if ( *(_DWORD *)(a1 + 304) )
    return CPreviewMetadataInner::_RefreshMetadata((CPreviewMetadataInner *)a1);
  return result;
}
