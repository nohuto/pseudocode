/*
 * XREFs of ?CalculateEdgeWeight@WindowsTip@UI@Internal@Windows@@YAJPEAUIUIAutomation@@PEAUIUIAutomationElement@@1W4WindowsTipAlignmentPreference@1234@PEAUtagRECT@@@Z
 * Callers:
 *     ?PresentCreative@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ
 * Callees:
 *     ??4?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::CalculateEdgeWeight(
        struct IUIAutomation *a1,
        struct IUIAutomationElement *a2,
        __int64 a3,
        int a4,
        tagRECT *a5)
{
  struct IUIAutomationElementVtbl *lpVtbl; // rax
  struct IUIAutomationElement *v8; // rdi
  int v10; // eax
  unsigned int v11; // ebx
  struct IUIAutomationVtbl *v12; // rax
  HRESULT (__stdcall *get_ControlViewWalker)(IUIAutomation *, IUIAutomationTreeWalker **); // rbx
  int v14; // eax
  float v15; // xmm6_4
  __int64 v16; // rbx
  int (__fastcall *v17)(__int64, struct IUIAutomationElement *, __int64 *); // r14
  __int64 *v18; // rsi
  int v19; // r15d
  int v20; // r15d
  int v21; // r15d
  int v22; // r15d
  int v23; // r15d
  LONG bottom; // edx
  LONG top; // eax
  LONG right; // ecx
  LONG left; // eax
  LONG v28; // r8d
  LONG v29; // ecx
  LONG v30; // eax
  LONG v31; // r8d
  LONG v32; // edx
  LONG v33; // eax
  LONG v34; // ecx
  LONG v35; // eax
  LONG v36; // r8d
  LONG v37; // ecx
  LONG v38; // eax
  LONG v39; // r8d
  __int64 v41; // [rsp+38h] [rbp-61h] BYREF
  int v42; // [rsp+40h] [rbp-59h] BYREF
  __int64 v43; // [rsp+48h] [rbp-51h] BYREF
  struct IUIAutomationElement *v44; // [rsp+50h] [rbp-49h] BYREF
  LPRECT lprcDst; // [rsp+58h] [rbp-41h]
  __int64 v46; // [rsp+60h] [rbp-39h] BYREF
  RECT rcSrc; // [rsp+68h] [rbp-31h] BYREF
  RECT rc; // [rsp+78h] [rbp-21h] BYREF
  _DWORD v49[4]; // [rsp+88h] [rbp-11h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+57h]

  lprcDst = a5;
  lpVtbl = a2->lpVtbl;
  v8 = a2;
  rcSrc = 0LL;
  v10 = ((__int64 (__fastcall *)(struct IUIAutomationElement *, _DWORD *))lpVtbl->get_CurrentBoundingRectangle)(a2, v49);
  v11 = v10;
  if ( v10 >= 0 )
  {
    v44 = v8;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v44);
    v12 = a1->lpVtbl;
    v43 = 0LL;
    get_ControlViewWalker = v12->get_ControlViewWalker;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v43);
    v14 = ((__int64 (__fastcall *)(struct IUIAutomation *, __int64 *))get_ControlViewWalker)(a1, &v43);
    v11 = v14;
    if ( v14 >= 0 )
    {
      v15 = FLOAT_0_5;
      v41 = 0LL;
      v42 = 0;
      while ( 1 )
      {
        v16 = v43;
        v17 = *(int (__fastcall **)(__int64, struct IUIAutomationElement *, __int64 *))(*(_QWORD *)v43 + 24LL);
        v18 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                            (__int64)&v41,
                            &v46);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v18);
        if ( v17(v16, v8, v18) < 0 || !v41 )
        {
          break;
        }
        if ( (*(int (__fastcall **)(__int64, RECT *))(*(_QWORD *)v41 + 344LL))(v41, &rc) >= 0 && !IsRectEmpty(&rc) )
        {
          rcSrc.left += (int)(float)((float)(v49[0] - rc.left) / v15);
          rcSrc.top += (int)(float)((float)(v49[1] - rc.top) / v15);
          rcSrc.right += (int)(float)((float)(rc.right - v49[2]) / v15);
          rcSrc.bottom += (int)(float)((float)(rc.bottom - v49[3]) / v15);
        }
        Microsoft::WRL::ComPtr<IUIAutomationElement>::operator=((__int64 *)&v44, &v41);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v41);
        v15 = v15 * 10.0;
        if ( ((int (__fastcall *)(struct IUIAutomation *, __int64, __int64, int *))a1->lpVtbl->CompareElements)(
               a1,
               a3,
               v41,
               &v42) >= 0 )
        {
          if ( v42 )
          {
            break;
          }
        }
        v8 = v44;
      }
      v19 = a4 - 16;
      if ( v19 )
      {
        v20 = v19 - 16;
        if ( v20 )
        {
          v21 = v20 - 16;
          if ( v21 )
          {
            v22 = v21 - 16;
            if ( v22 )
            {
              v23 = v22 - 64;
              if ( v23 )
              {
                if ( v23 == 64 )
                {
                  bottom = rcSrc.bottom;
                  top = rcSrc.bottom;
                  if ( rcSrc.top > rcSrc.bottom )
                  {
                    top = rcSrc.top;
                  }
                  rcSrc.left += top;
                  if ( rcSrc.top > rcSrc.bottom )
                  {
                    bottom = rcSrc.top;
                  }
                  rcSrc.right += bottom;
                }
              }
              else
              {
                right = rcSrc.right;
                left = rcSrc.right;
                v28 = rcSrc.top;
                if ( rcSrc.left < rcSrc.right )
                {
                  left = rcSrc.left;
                }
                if ( rcSrc.top >= left )
                {
                  if ( rcSrc.left < rcSrc.right )
                  {
                    right = rcSrc.left;
                  }
                  v28 = right;
                }
                rcSrc.bottom = v28 - 1;
              }
            }
            else
            {
              v29 = rcSrc.right;
              v30 = rcSrc.right;
              v31 = rcSrc.bottom;
              if ( rcSrc.left < rcSrc.right )
              {
                v30 = rcSrc.left;
              }
              if ( rcSrc.bottom >= v30 )
              {
                if ( rcSrc.left < rcSrc.right )
                {
                  v29 = rcSrc.left;
                }
                v31 = v29;
              }
              rcSrc.top = v31 - 1;
            }
          }
          else
          {
            v32 = rcSrc.right;
            v33 = rcSrc.right;
            if ( rcSrc.left > rcSrc.right )
            {
              v33 = rcSrc.left;
            }
            rcSrc.top += v33;
            if ( rcSrc.left > rcSrc.right )
            {
              v32 = rcSrc.left;
            }
            rcSrc.bottom += v32;
          }
        }
        else
        {
          v34 = rcSrc.bottom;
          v35 = rcSrc.bottom;
          v36 = rcSrc.left;
          if ( rcSrc.top < rcSrc.bottom )
          {
            v35 = rcSrc.top;
          }
          if ( rcSrc.left >= v35 )
          {
            if ( rcSrc.top < rcSrc.bottom )
            {
              v34 = rcSrc.top;
            }
            v36 = v34;
          }
          rcSrc.right = v36 - 1;
        }
      }
      else
      {
        v37 = rcSrc.bottom;
        v38 = rcSrc.bottom;
        v39 = rcSrc.right;
        if ( rcSrc.top < rcSrc.bottom )
        {
          v38 = rcSrc.top;
        }
        if ( rcSrc.right >= v38 )
        {
          if ( rcSrc.top < rcSrc.bottom )
          {
            v37 = rcSrc.top;
          }
          v39 = v37;
        }
        rcSrc.left = v39 - 1;
      }
      if ( CopyRect(lprcDst, &rcSrc) )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v41);
        v11 = 0;
      }
      else
      {
        v11 = -2147467259;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          456LL,
          (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          (const char *)0x80004005LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v41);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        392LL,
        (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v14);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v43);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v44);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      388LL,
      (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)(unsigned int)v10);
  }
  return v11;
}
