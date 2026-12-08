/*
 * XREFs of ?Initialize@CGlobalLightSet@@AEAAJXZ
 * Callers:
 *     ?Create@CGlobalLightSet@@SAJ_KPEAPEAV1@@Z
 * Callees:
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ?AddNewRevealAmbientLight@CGlobalLightSet@@AEAAJXZ
 *     ?AddNewRevealSpotLightWithType@CGlobalLightSet@@AEAAJW4LightType@UI@Windows@@PEAUIVisual@Composition@34@@Z
 *     ?AddNewSharedDistantLightWithType@CGlobalLightSet@@AEAAJW4LightType@UI@Windows@@PEAUIVisual@Composition@34@AEBUVector3@Numerics@Foundation@4@@Z
 *     ?AttachHoverPointerSourceToVisual@CGlobalLightSet@@AEBAJPEAUIVisual@Composition@UI@Windows@@PEAPEAUIHoverPointerSourcePartner@345@@Z
 *     ?CreateCoordinateSpaceVisual@CGlobalLightSet@@AEAAJXZ
 *     ?CreateExpressionAnimationFromHoverPointerSource@CGlobalLightSet@@AEBAJPEAUIHoverPointerSourcePartner@Composition@UI@Windows@@W4LightType@45@PEAPEAUIExpressionAnimation@345@@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIExpressionAnimation@Composition@UI@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CGlobalLightSet::Initialize(CGlobalLightSet *this)
{
  int CoordinateSpaceVisual; // ebx
  __int64 (__fastcall ***v3)(_QWORD, GUID *, struct Windows::UI::Composition::IVisual **); // rdi
  __int64 (__fastcall *v4)(_QWORD, GUID *, struct Windows::UI::Composition::IVisual **); // rbx
  int v5; // eax
  CGlobalLightSet *v6; // rcx
  int ExpressionAnimationFromHoverPointerSource; // eax
  __int64 v8; // rcx
  __int64 v9; // rcx
  NTSTATUS v10; // eax
  __int64 v12; // rdx
  __int64 v13; // rdx
  unsigned __int64 v14; // r9
  __int64 v15; // [rsp+30h] [rbp-20h] BYREF
  int v16; // [rsp+38h] [rbp-18h]
  __int64 v17; // [rsp+40h] [rbp-10h] BYREF
  int v18; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  struct Windows::UI::Composition::IVisual *v20; // [rsp+78h] [rbp+28h] BYREF
  struct Windows::UI::Composition::IHoverPointerSourcePartner *v21; // [rsp+80h] [rbp+30h] BYREF
  _RTL_CRITICAL_SECTION *v22; // [rsp+88h] [rbp+38h] BYREF

  v22 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  LODWORD(v15) = 0;
  *((float *)&v15 + 1) = FLOAT_0_02;
  v16 = -1082130432;
  LODWORD(v17) = 0;
  *((float *)&v17 + 1) = FLOAT_0_40000001;
  v18 = -1082130432;
  CoordinateSpaceVisual = CGlobalLightSet::CreateCoordinateSpaceVisual(this);
  if ( CoordinateSpaceVisual >= 0 )
  {
    v20 = 0LL;
    v3 = *(__int64 (__fastcall ****)(_QWORD, GUID *, struct Windows::UI::Composition::IVisual **))(*((_QWORD *)this + 12)
                                                                                                 + 256LL);
    v4 = **v3;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((RTL_SRWLOCK *)&v20);
    v5 = v4(v3, &GUID_117e202d_a859_4c89_873b_c2aa566788e3, &v20);
    CoordinateSpaceVisual = v5;
    if ( v5 < 0 )
    {
      v12 = 57LL;
    }
    else
    {
      v5 = CGlobalLightSet::AddNewSharedDistantLightWithType((__int64)this, 3, (__int64)v20, &v15);
      CoordinateSpaceVisual = v5;
      if ( v5 < 0 )
      {
        v12 = 58LL;
      }
      else
      {
        v5 = CGlobalLightSet::AddNewSharedDistantLightWithType((__int64)this, 4, (__int64)v20, &v17);
        CoordinateSpaceVisual = v5;
        if ( v5 >= 0 )
        {
          v21 = 0LL;
          Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v21);
          ExpressionAnimationFromHoverPointerSource = CGlobalLightSet::AttachHoverPointerSourceToVisual(
                                                        v6,
                                                        (__int64 (__fastcall ***)(struct Windows::UI::Composition::IVisual *, GUID *, __int64 *))v20,
                                                        &v21);
          CoordinateSpaceVisual = ExpressionAnimationFromHoverPointerSource;
          if ( ExpressionAnimationFromHoverPointerSource < 0 )
          {
            v13 = 63LL;
          }
          else
          {
            Microsoft::WRL::ComPtr<Windows::UI::Composition::IExpressionAnimation>::InternalRelease((__int64 *)this + 14);
            ExpressionAnimationFromHoverPointerSource = CGlobalLightSet::CreateExpressionAnimationFromHoverPointerSource(
                                                          v8,
                                                          (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))v21,
                                                          1,
                                                          (_QWORD *)this + 14);
            CoordinateSpaceVisual = ExpressionAnimationFromHoverPointerSource;
            if ( ExpressionAnimationFromHoverPointerSource < 0 )
            {
              v13 = 65LL;
            }
            else
            {
              Microsoft::WRL::ComPtr<Windows::UI::Composition::IExpressionAnimation>::InternalRelease((__int64 *)this + 15);
              ExpressionAnimationFromHoverPointerSource = CGlobalLightSet::CreateExpressionAnimationFromHoverPointerSource(
                                                            v9,
                                                            (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))v21,
                                                            2,
                                                            (_QWORD *)this + 15);
              CoordinateSpaceVisual = ExpressionAnimationFromHoverPointerSource;
              if ( ExpressionAnimationFromHoverPointerSource < 0 )
              {
                v13 = 66LL;
              }
              else
              {
                ExpressionAnimationFromHoverPointerSource = CGlobalLightSet::AddNewRevealSpotLightWithType(
                                                              (__int64)this,
                                                              1,
                                                              (__int64)v20);
                CoordinateSpaceVisual = ExpressionAnimationFromHoverPointerSource;
                if ( ExpressionAnimationFromHoverPointerSource < 0 )
                {
                  v13 = 69LL;
                }
                else
                {
                  ExpressionAnimationFromHoverPointerSource = CGlobalLightSet::AddNewRevealSpotLightWithType(
                                                                (__int64)this,
                                                                2,
                                                                (__int64)v20);
                  CoordinateSpaceVisual = ExpressionAnimationFromHoverPointerSource;
                  if ( ExpressionAnimationFromHoverPointerSource < 0 )
                  {
                    v13 = 70LL;
                  }
                  else
                  {
                    ExpressionAnimationFromHoverPointerSource = CGlobalLightSet::AddNewRevealAmbientLight(this);
                    CoordinateSpaceVisual = ExpressionAnimationFromHoverPointerSource;
                    if ( ExpressionAnimationFromHoverPointerSource >= 0 )
                    {
                      v10 = RtlPublishWnfStateData(WNF_IMSN_GLOBALLIGHTSINVALIDATED, 0LL, 0LL, 0, 0LL);
                      CoordinateSpaceVisual = v10 | 0x10000000;
                      if ( v10 >= 0 )
                      {
                        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v21);
                        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((RTL_SRWLOCK *)&v20);
                        CoordinateSpaceVisual = 0;
                        goto LABEL_13;
                      }
                      v14 = (unsigned int)CoordinateSpaceVisual;
                      v13 = 73LL;
                      goto LABEL_19;
                    }
                    v13 = 71LL;
                  }
                }
              }
            }
          }
          v14 = (unsigned int)ExpressionAnimationFromHoverPointerSource;
LABEL_19:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v13,
            (__int64)"clientcore\\windows\\dwm\\udwm\\globallightset.cpp",
            (const char *)v14);
          Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v21);
          goto LABEL_20;
        }
        v12 = 59LL;
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      (__int64)"clientcore\\windows\\dwm\\udwm\\globallightset.cpp",
      (const char *)(unsigned int)v5);
LABEL_20:
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((RTL_SRWLOCK *)&v20);
  }
LABEL_13:
  CGuard<CDwmCS>::~CGuard<CDwmCS>(&v22);
  return (unsigned int)CoordinateSpaceVisual;
}
