/*
 * XREFs of ?ShowContextMenu@SwitchItemThumbnailElement@@IEAAJAEBVContextMenuArgs@@@Z
 * Callers:
 *     ?v_ContextMenu@SwitchItemThumbnailElement@@MEAAXAEBVContextMenuArgs@@@Z
 * Callees:
 *     ??_GContextMenuRenderingData@@QEAAPEAXI@Z
 *     ?_SHPrettyMenu@@YAXPEAUHMENU__@@@Z
 *     ?ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4ImmersiveContextMenuOptions@@AEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@@Z
 *     ?GetScreenLocation@ContextMenuArgs@@QEBA?AUCPoint@Geometry@@PEAUIMultitaskingViewElement@@@Z
 *     ?IsBiDiLocale@@YAHK@Z
 *     ?RemoveAll@?$CTSimpleArray@UISC_SERVICE@CServiceHostComponent@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UISC_SERVICE@CServiceHostComponent@@@@V?$CSimpleArrayStandardCompareHelper@UISC_SERVICE@CServiceHostComponent@@@@V?$CSimpleArrayStandardMergeHelper@UISC_SERVICE@CServiceHostComponent@@@@@@QEAAXXZ
 *     ?RemoveOwnerDrawFromMenu@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 *     GetThreadUILanguage_0
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SwitchItemThumbnailElement::ShowContextMenu(
        SwitchItemThumbnailElement *this,
        const struct ContextMenuArgs *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  HMENU v6; // rcx
  int v8; // ebx
  HWND hWnd; // rdi
  LANGID ThreadUILanguage_0; // ax
  int v11; // eax
  unsigned int v12; // ebx
  HWND v13; // r8
  unsigned __int64 v14; // rbx
  unsigned __int64 i; // rdx
  ContextMenuRenderingData *v16; // rcx
  HMENU v17; // rcx
  int hData[2]; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v19[2]; // [rsp+48h] [rbp-18h]
  __int64 v20; // [rsp+50h] [rbp-10h]
  __int64 v21; // [rsp+58h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  HMENU hMenu; // [rsp+80h] [rbp+20h] BYREF
  __int64 x; // [rsp+90h] [rbp+30h] BYREF
  __int64 v25; // [rsp+98h] [rbp+38h] BYREF

  if ( !(*(unsigned __int8 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 73) + 40LL))(
          *((_QWORD *)this + 73),
          *((_QWORD *)this + 72)) )
  {
    return 0LL;
  }
  hMenu = 0LL;
  v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, HMENU *))(**((_QWORD **)this + 73) + 48LL))(
         *((_QWORD *)this + 73),
         *((_QWORD *)this + 72),
         &hMenu);
  v5 = v4;
  if ( v4 >= 0 )
  {
    _SHPrettyMenu(hMenu);
    ContextMenuArgs::GetScreenLocation((__int16 *)a2, &x, (__int64)this);
    v8 = x;
    v25 = x;
    hWnd = (HWND)(*(__int64 (__fastcall **)(SwitchItemThumbnailElement *))(*(_QWORD *)this + 328LL))(this);
    *(_QWORD *)hData = 0LL;
    *(_QWORD *)v19 = 0LL;
    v20 = 0LL;
    v21 = 0LL;
    ImmersiveContextMenuHelper::ApplyOwnerDrawToMenu(hMenu, hWnd, (HWND)&v25, 8u, hData);
    ThreadUILanguage_0 = GetThreadUILanguage_0();
    v11 = IsBiDiLocale(ThreadUILanguage_0);
    v12 = TrackPopupMenu(hMenu, v11 != 0 ? 33034 : 258, v8, SHIDWORD(x), 0, hWnd, 0LL);
    ImmersiveContextMenuHelper::RemoveOwnerDrawFromMenu(hMenu, (HMENU)hWnd, v13);
    if ( v12 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 73) + 88LL))(
        *((_QWORD *)this + 73),
        *((_QWORD *)this + 72),
        v12);
    }
    v14 = 0LL;
    for ( i = *(_QWORD *)v19; v14 < i; ++v14 )
    {
      v16 = *(ContextMenuRenderingData **)(*(_QWORD *)hData + 8 * v14);
      if ( v16 )
      {
        ContextMenuRenderingData::`scalar deleting destructor'(v16);
        i = *(_QWORD *)v19;
      }
    }
    CTSimpleArray<CServiceHostComponent::ISC_SERVICE,4294967294,CTPolicyCoTaskMem<CServiceHostComponent::ISC_SERVICE>,CSimpleArrayStandardCompareHelper<CServiceHostComponent::ISC_SERVICE>,CSimpleArrayStandardMergeHelper<CServiceHostComponent::ISC_SERVICE>>::RemoveAll((__int64)hData);
    CTSimpleArray<CServiceHostComponent::ISC_SERVICE,4294967294,CTPolicyCoTaskMem<CServiceHostComponent::ISC_SERVICE>,CSimpleArrayStandardCompareHelper<CServiceHostComponent::ISC_SERVICE>,CSimpleArrayStandardMergeHelper<CServiceHostComponent::ISC_SERVICE>>::RemoveAll((__int64)hData);
    v17 = hMenu;
    hMenu = 0LL;
    if ( v17 )
    {
      DestroyMenu(v17);
    }
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    309LL,
    (__int64)"pcshell\\twinui\\multitaskingview\\lib\\switchitemthumbnailelement.cpp",
    (const char *)(unsigned int)v4);
  v6 = hMenu;
  hMenu = 0LL;
  if ( v6 )
  {
    DestroyMenu(v6);
  }
  return v5;
}
