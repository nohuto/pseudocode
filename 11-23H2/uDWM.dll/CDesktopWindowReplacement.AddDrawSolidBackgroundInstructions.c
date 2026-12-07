/*
 * XREFs of ?AddDrawSolidBackgroundInstructions@CDesktopWindowReplacement@@QEAAJK@Z
 * Callers:
 *     ?CreateDesktopWindowForLogonDesktop@CDesktopManager@@CAH_K@Z
 * Callees:
 *     ?_AddPPIRectangleInstruction@CDesktopWindowReplacement@@AEAAJKH@Z
 *     ?AddInstruction@CRenderDataVisual@@QEAAJPEAVCRenderDataInstruction@@@Z
 *     ?Create@CRectangleInstruction@@SAJPEAPEAV1@@Z
 *     ?InternalRelease@?$ComPtr@VCAtlasedImage@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsPPIEdition@@YA_NXZ
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetSolidFill@CRectangleInstruction@@QEAAJAEBU_D3DCOLORVALUE@@N@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDesktopWindowReplacement::AddDrawSolidBackgroundInstructions(
        CDesktopWindowReplacement *this,
        int a2)
{
  float SystemMetrics; // xmm6_4
  float v4; // xmm7_4
  int v5; // eax
  const char *v6; // r9
  int v7; // eax
  int v8; // eax
  unsigned int LastError; // ebx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v13; // rdx
  __int64 v14; // rdx
  struct CRenderDataInstruction *v15; // [rsp+20h] [rbp-50h] BYREF
  __int128 v16; // [rsp+28h] [rbp-48h]
  struct _D3DCOLORVALUE v17; // [rsp+38h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  v17.a = FLOAT_1_0;
  v17.r = GammaLUT_sRGB_to_scRGB[(unsigned __int8)a2] / 255.0;
  v17.g = GammaLUT_sRGB_to_scRGB[(unsigned __int64)(unsigned __int16)a2 >> 8] / 255.0;
  v17.b = GammaLUT_sRGB_to_scRGB[BYTE2(a2)] / 255.0;
  v15 = 0LL;
  SystemMetrics = (float)GetSystemMetrics(76);
  *(float *)&v16 = SystemMetrics;
  v4 = (float)GetSystemMetrics(77);
  *((float *)&v16 + 1) = v4;
  v5 = GetSystemMetrics(78);
  if ( !v5 )
  {
    v13 = 77LL;
LABEL_12:
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)v13,
                  (__int64)"clientcore\\windows\\dwm\\udwm\\desktopmanager.cpp",
                  v6);
    goto LABEL_9;
  }
  *((float *)&v16 + 2) = (float)v5 + SystemMetrics;
  v7 = GetSystemMetrics(79);
  if ( !v7 )
  {
    v13 = 80LL;
    goto LABEL_12;
  }
  *((float *)&v16 + 3) = (float)v7 + v4;
  Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v15);
  v8 = CRectangleInstruction::Create(&v15);
  LastError = v8;
  if ( v8 < 0 )
  {
    v14 = 83LL;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v14,
      (__int64)"clientcore\\windows\\dwm\\udwm\\desktopmanager.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_9;
  }
  *((_OWORD *)v15 + 2) = v16;
  v8 = CRectangleInstruction::SetSolidFill(v15, &v17, 1.0);
  LastError = v8;
  if ( v8 < 0 )
  {
    v14 = 86LL;
    goto LABEL_15;
  }
  v8 = CRenderDataVisual::AddInstruction(this, v15, v10, v11);
  LastError = v8;
  if ( v8 < 0 )
  {
    v14 = 88LL;
    goto LABEL_15;
  }
  if ( IsPPIEdition() )
  {
    CDesktopWindowReplacement::_AddPPIRectangleInstruction(this);
  }
  LastError = 0;
LABEL_9:
  Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v15);
  return LastError;
}
