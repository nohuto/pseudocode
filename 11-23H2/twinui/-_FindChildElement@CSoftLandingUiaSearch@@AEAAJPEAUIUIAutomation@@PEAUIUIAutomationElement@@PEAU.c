/*
 * XREFs of ?_FindChildElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIUIAutomationElement@@PEAUIObjectCollection@@IPEAPEAU3@@Z @ 0x1803BF1F4
 * Callers:
 *     ?_FindChildElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIUIAutomationElement@@PEAUIObjectCollection@@IPEAPEAU3@@Z @ 0x1803BF1F4 (-_FindChildElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIUIAutomationElement@@PEAU.c)
 *     ?_FindWindowElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIObjectCollection@@PEAUHWND__@@PEAPEAUIUIAutomationElement@@@Z @ 0x1803BF790 (-_FindWindowElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIObjectCollection@@PEAUHW.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18001BCB0 (--I-$ComPtr@U-$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1803AA998 (--4-$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?ElementIsValid@@YA_NPEAUISoftLandingQueryEntry@@PEAUIUIAutomationElement@@@Z @ 0x1803BCB80 (-ElementIsValid@@YA_NPEAUISoftLandingQueryEntry@@PEAUIUIAutomationElement@@@Z.c)
 *     ?_FindChildElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIUIAutomationElement@@PEAUIObjectCollection@@IPEAPEAU3@@Z @ 0x1803BF1F4 (-_FindChildElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIUIAutomationElement@@PEAU.c)
 */

__int64 __fastcall CSoftLandingUiaSearch::_FindChildElement(
        CSoftLandingUiaSearch *this,
        struct IUIAutomation *a2,
        struct IUIAutomationElement *a3,
        struct IObjectCollection *a4,
        unsigned int a5,
        struct IUIAutomationElement **a6)
{
  unsigned int v10; // r15d
  HRESULT (__stdcall *GetAt)(IObjectCollection *, UINT, const IID *const, void **); // rbx
  struct IUIAutomationVtbl *lpVtbl; // rbx
  int v13; // eax
  int v14; // ebx
  __int64 v15; // rdx
  __int64 v16; // rbx
  __int64 (__fastcall *v17)(__int64, struct IUIAutomationElement *, __int64 *); // rsi
  __int64 *v18; // rdi
  unsigned int v19; // r14d
  unsigned int v20; // ebx
  __int64 *v21; // rbx
  __int64 v22; // rbx
  __int64 (__fastcall *v23)(__int64, struct IUIAutomationElement *, __int64 *); // rsi
  __int64 *v24; // rdi
  struct IUIAutomationElement *v25; // rax
  unsigned int i; // [rsp+30h] [rbp-40h]
  struct IUIAutomationElement *v28; // [rsp+38h] [rbp-38h] BYREF
  __int64 v29; // [rsp+40h] [rbp-30h] BYREF
  struct ISoftLandingQueryEntry *v30; // [rsp+48h] [rbp-28h] BYREF
  struct IUIAutomationElement *v31; // [rsp+50h] [rbp-20h] BYREF
  __int64 v32; // [rsp+58h] [rbp-18h] BYREF
  __int64 v33; // [rsp+60h] [rbp-10h] BYREF
  __int64 v34; // [rsp+68h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]
  unsigned int v37; // [rsp+C8h] [rbp+58h] BYREF

  v31 = 0LL;
  v30 = 0LL;
  *a6 = 0LL;
  if ( ((int (__fastcall *)(struct IObjectCollection *, unsigned int *))a4->lpVtbl->GetCount)(a4, &v37) >= 0 )
  {
    v10 = a5;
    if ( a5 < v37 )
    {
      GetAt = a4->lpVtbl->GetAt;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v30);
      if ( ((int (__fastcall *)(struct IObjectCollection *, _QWORD, GUID *, struct ISoftLandingQueryEntry **))GetAt)(
             a4,
             v10,
             &GUID_9fd4eeea_77f5_4888_8247_e852c4d92770,
             &v30) >= 0
        && !(*(unsigned __int8 (__fastcall **)(struct ISoftLandingQueryEntry *))(*(_QWORD *)v30 + 24LL))(v30)
        && !(*(unsigned __int8 (__fastcall **)(struct ISoftLandingQueryEntry *))(*(_QWORD *)v30 + 32LL))(v30) )
      {
        lpVtbl = a2->lpVtbl;
        v29 = 0LL;
        if ( *((_BYTE *)this + 16) )
        {
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v29);
          v13 = ((__int64 (__fastcall *)(struct IUIAutomation *, __int64 *))lpVtbl->get_RawViewWalker)(a2, &v29);
          v14 = v13;
          if ( v13 < 0 )
          {
            v15 = 253LL;
LABEL_11:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v15,
              (int)"shell\\twinui\\softlanding\\lib\\softlandinguiasearch.cpp",
              (const char *)(unsigned int)v13);
LABEL_25:
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v29);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v30);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
            return (unsigned int)v14;
          }
        }
        else
        {
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v29);
          v13 = ((__int64 (__fastcall *)(struct IUIAutomation *, __int64 *))lpVtbl->get_ControlViewWalker)(a2, &v29);
          v14 = v13;
          if ( v13 < 0 )
          {
            v15 = 257LL;
            goto LABEL_11;
          }
        }
        v16 = v29;
        v28 = 0LL;
        v17 = *(__int64 (__fastcall **)(__int64, struct IUIAutomationElement *, __int64 *))(*(_QWORD *)v29 + 32LL);
        v18 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                            (__int64)&v28,
                            &v32);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v18);
        v14 = v17(v16, a3, v18);
        if ( v14 >= 0 )
        {
          v19 = -2147319765;
          v20 = v37 - 1;
          for ( i = v37 - 1; ; v20 = i )
          {
            if ( !v28 )
              goto LABEL_22;
            if ( ElementIsValid(v30, v28) )
            {
              if ( v10 == v20 )
              {
                Microsoft::WRL::ComPtr<IUIAutomationElement>::operator=((__int64 *)&v31, (__int64 *)&v28);
LABEL_21:
                v25 = v31;
                v19 = 0;
                v31 = 0LL;
                *a6 = v25;
LABEL_22:
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v29);
                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v30);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
                return v19;
              }
              v21 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                                  (__int64)&v31,
                                  &v33);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v21);
              if ( (int)CSoftLandingUiaSearch::_FindChildElement(
                          this,
                          a2,
                          v28,
                          a4,
                          v10 + 1,
                          (struct IUIAutomationElement **)v21) >= 0 )
                goto LABEL_21;
            }
            v22 = v29;
            v32 = 0LL;
            v23 = *(__int64 (__fastcall **)(__int64, struct IUIAutomationElement *, __int64 *))(*(_QWORD *)v29 + 48LL);
            v24 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                                (__int64)&v32,
                                &v34);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v24);
            v14 = v23(v22, v28, v24);
            if ( v14 < 0 )
              break;
            Microsoft::WRL::ComPtr<IUIAutomationElement>::operator=((__int64 *)&v28, &v32);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
        goto LABEL_25;
      }
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v30);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
  return 2147942487LL;
}
