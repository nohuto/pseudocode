/*
 * XREFs of ?SetIcons@DesktopIconLayoutDataModel@@UEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?EscrowWaitComplete@DesktopIconLayoutDataModel@@AEAAJXZ
 *     ?PostOperationValidate@DesktopIconLayoutDataModel@@IEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetIcons@DesktopData@@QEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     ?ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z
 *     __security_check_cookie
 *     wil::details::ThreadFailureCallbackFn__lambda_feedaa671afa4ed973a9e6b2da5ce983___::_ThreadFailureCallbackFn__lambda_feedaa671afa4ed973a9e6b2da5ce983___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DesktopIconLayoutDataModel::SetIcons(__int64 a1, __int64 a2, unsigned __int64 a3, int a4)
{
  unsigned __int16 *v8; // r8
  const char *v9; // r9
  int v10; // eax
  unsigned int v11; // edi
  unsigned __int64 v12; // rcx
  __int64 v13; // rdx
  unsigned __int16 *v14; // r8
  const char *v15; // r9
  __int64 v17; // rdx
  __int64 v18; // r9
  _QWORD v19[2]; // [rsp+30h] [rbp-48h] BYREF
  _QWORD v20[3]; // [rsp+40h] [rbp-38h] BYREF
  int v21; // [rsp+58h] [rbp-20h]
  __int64 v22; // [rsp+60h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+30h]

  v19[0] = &off_1806C0908;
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
      v17 = 165LL;
    }
    else
    {
      v12 = *(_QWORD *)(a1 + 88);
      if ( v12 >= *(_QWORD *)(a1 + 64) )
      {
        v11 = -2147024809;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          82LL,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
          (const char *)0x80070057LL);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          23LL,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
          (const char *)0x80070057LL);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          243LL,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
          (const char *)0x80070057LL);
        v18 = 2147942487LL;
        v17 = 168LL;
LABEL_16:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v17,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
          (const char *)v18);
        wil::details::ThreadFailureCallbackFn__lambda_feedaa671afa4ed973a9e6b2da5ce983___::_ThreadFailureCallbackFn__lambda_feedaa671afa4ed973a9e6b2da5ce983___((__int64)v19);
        return v11;
      }
      v10 = DesktopData::SetIcons(*(_QWORD *)(*(_QWORD *)(a1 + 56) + 8 * v12), a2, a3, a4);
      v11 = v10;
      if ( v10 < 0 )
      {
        v17 = 169LL;
      }
      else
      {
        v10 = DesktopIconLayoutDataModel::EscrowWaitComplete((DesktopIconLayoutDataModel *)a1);
        v11 = v10;
        if ( v10 < 0 )
        {
          v17 = 171LL;
        }
        else
        {
          v10 = DesktopIconLayoutDataModel::PostOperationValidate((DesktopIconLayoutDataModel *)a1, v13, v14, v15);
          v11 = v10;
          if ( v10 >= 0 )
          {
            goto LABEL_7;
          }
          v17 = 173LL;
        }
      }
    }
    v18 = (unsigned int)v10;
    goto LABEL_16;
  }
LABEL_7:
  if ( v21 )
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v20);
  }
  return 0LL;
}
