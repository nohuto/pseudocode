/*
 * XREFs of ?SetIcons@DesktopIconLayoutDataModel@@UEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z @ 0x180089710
 * Callers:
 *     <none>
 * Callees:
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180082658 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180082C44 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?EscrowWaitComplete@DesktopIconLayoutDataModel@@AEAAJXZ @ 0x180089A00 (-EscrowWaitComplete@DesktopIconLayoutDataModel@@AEAAJXZ.c)
 *     ?PostOperationValidate@DesktopIconLayoutDataModel@@IEAAJXZ @ 0x18008A478 (-PostOperationValidate@DesktopIconLayoutDataModel@@IEAAJXZ.c)
 *     ?ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z @ 0x18008A4B8 (-ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z.c)
 *     ?SetIcons@DesktopData@@QEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z @ 0x18008A6CC (-SetIcons@DesktopData@@QEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     wil::details::ThreadFailureCallbackFn__lambda_feedaa671afa4ed973a9e6b2da5ce983___::_ThreadFailureCallbackFn__lambda_feedaa671afa4ed973a9e6b2da5ce983___ @ 0x1806B9F70 (wil--details--ThreadFailureCallbackFn__lambda_feedaa671afa4ed973a9e6b2da5ce983___--_ThreadFailur.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DesktopIconLayoutDataModel::SetIcons(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  unsigned __int16 *v8; // r8
  unsigned __int64 v9; // r9
  int v10; // eax
  unsigned int v11; // edi
  unsigned __int64 v12; // rcx
  __int64 v14; // rdx
  __int64 v15; // r9
  int v16; // [rsp+20h] [rbp-58h]
  int v17; // [rsp+20h] [rbp-58h]
  int v18; // [rsp+20h] [rbp-58h]
  _QWORD v19[2]; // [rsp+30h] [rbp-48h] BYREF
  _QWORD v20[3]; // [rsp+40h] [rbp-38h] BYREF
  int v21; // [rsp+58h] [rbp-20h]
  __int64 v22; // [rsp+60h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+30h]

  v19[0] = &off_1806BF2E8;
  v19[1] = a1;
  v20[0] = 0LL;
  v20[1] = v19;
  v20[2] = 0LL;
  v21 = 0;
  v22 = 0LL;
  wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v20);
  if ( *(_BYTE *)(a1 + 96) )
  {
    v10 = DesktopIconLayoutDataModel::ValidateDataModelIntegrity((DesktopIconLayoutDataModel *)a1, 1, v8, v9, 0LL);
    v11 = v10;
    if ( v10 < 0 )
    {
      v14 = 165LL;
    }
    else
    {
      v12 = *(_QWORD *)(a1 + 88);
      if ( v12 >= *(_QWORD *)(a1 + 64) )
      {
        v11 = -2147024809;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x52,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
          (const char *)0x80070057LL,
          v16);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x17,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
          (const char *)0x80070057LL,
          v17);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xF3,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
          (const char *)0x80070057LL,
          v18);
        v15 = 2147942487LL;
        v14 = 168LL;
LABEL_16:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v14,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
          (const char *)v15,
          v16);
        wil::details::ThreadFailureCallbackFn__lambda_feedaa671afa4ed973a9e6b2da5ce983___::_ThreadFailureCallbackFn__lambda_feedaa671afa4ed973a9e6b2da5ce983___(v19);
        return v11;
      }
      v10 = DesktopData::SetIcons(*(_QWORD *)(*(_QWORD *)(a1 + 56) + 8 * v12), a2, a3, a4);
      v11 = v10;
      if ( v10 < 0 )
      {
        v14 = 169LL;
      }
      else
      {
        v10 = DesktopIconLayoutDataModel::EscrowWaitComplete((DesktopIconLayoutDataModel *)a1);
        v11 = v10;
        if ( v10 < 0 )
        {
          v14 = 171LL;
        }
        else
        {
          v10 = DesktopIconLayoutDataModel::PostOperationValidate((DesktopIconLayoutDataModel *)a1);
          v11 = v10;
          if ( v10 >= 0 )
            goto LABEL_7;
          v14 = 173LL;
        }
      }
    }
    v15 = (unsigned int)v10;
    goto LABEL_16;
  }
LABEL_7:
  if ( v21 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v20);
  return 0LL;
}
