/*
 * XREFs of ?RegisterForShellExperienceViewEvents@CShellExperienceDispatcher@@UEAAJPEAUHSTRING__@@00W4ShellExperienceRegistrationFlags@Experience@Shell@Internal@Windows@@PEAU?$ITypedEventHandler@PEAVShellExperienceDispatcher@Experience@Shell@Internal@Windows@@PEAUIShellExperienceViewStateChangedEventArgs@2345@@Foundation@7@PEAUEventRegistrationToken@@@Z @ 0x18004CC90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180020E6C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??$CreateRefCountedObj@VShellExperienceAppidRegistration@@$$V@@YA?AV?$ComPtr@V?$CRefCountedObject@VShellExperienceAppidRegistration@@@@@WRL@Microsoft@@XZ @ 0x18004A4E8 (--$CreateRefCountedObj@VShellExperienceAppidRegistration@@$$V@@YA-AV-$ComPtr@V-$CRefCountedObjec.c)
 *     ??4?$ComPtr@V?$CRefCountedObject@VShellExperienceAppidRegistration@@@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x18004A544 (--4-$ComPtr@V-$CRefCountedObject@VShellExperienceAppidRegistration@@@@@WRL@Microsoft@@QEAAAEAV01.c)
 *     ?Initialize@ShellExperienceAppidRegistration@@QEAAJPEAU?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@2345@@Foundation@Windows@@PEAUHSTRING__@@1W4ShellExperienceRegistrationFlags@Experience@Shell@Internal@4@PEAUIViewEventDispatcher@ViewManagerInterop@894@@Z @ 0x18004A890 (-Initialize@ShellExperienceAppidRegistration@@QEAAJPEAU-$ITypedEventHandler@PEAUIViewWrapper@Vie.c)
 *     ?Initialize@ShellExperienceListener@@QEAAJPEAUHSTRING__@@PEAV?$CRefCountedObject@VShellExperienceAppidRegistration@@@@UEventRegistrationToken@@PEAU?$ITypedEventHandler@PEAVShellExperienceDispatcher@Experience@Shell@Internal@Windows@@PEAUIShellExperienceViewStateChangedEventArgs@2345@@Foundation@Windows@@@Z @ 0x18004C87C (-Initialize@ShellExperienceListener@@QEAAJPEAUHSTRING__@@PEAV-$CRefCountedObject@VShellExperienc.c)
 *     wil::ResultFromException__lambda_c8d1b294b02a6521fac1b81cf39856c2___ @ 0x18004CC70 (wil--ResultFromException__lambda_c8d1b294b02a6521fac1b81cf39856c2___.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18004E6CC (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x18011F360 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CShellExperienceDispatcher::RegisterForShellExperienceViewEvents(
        RTL_SRWLOCK *a1,
        HSTRING a2,
        HSTRING a3,
        HSTRING a4,
        char a5,
        __int64 a6,
        _QWORD *a7)
{
  HSTRING v7; // rdi
  HSTRING v11; // rbx
  HSTRING *Ptr; // rsi
  HSTRING *v13; // r12
  HSTRING v14; // rax
  HRESULT v15; // eax
  int v16; // edx
  unsigned int v17; // r8d
  HRESULT v18; // eax
  int v19; // edx
  unsigned int v20; // r8d
  _DWORD *v21; // rdi
  int v22; // eax
  unsigned int v23; // edi
  HSTRING v24; // rcx
  HSTRING v26; // rcx
  HRESULT v27; // eax
  int v28; // edx
  unsigned int v29; // r8d
  char *RefCounted; // rax
  __int64 v31; // rcx
  __int64 v32; // rdx
  int v33; // eax
  unsigned int v34; // ebx
  __int64 v35; // rdx
  __int64 v36; // r9
  __int64 v37; // rdx
  __int64 v38; // r9
  __int64 v39; // rdx
  __int64 v40; // rdx
  INT32 result[2]; // [rsp+30h] [rbp-81h] BYREF
  HSTRING v42; // [rsp+38h] [rbp-79h] BYREF
  HSTRING v43; // [rsp+40h] [rbp-71h]
  _QWORD *v44; // [rsp+48h] [rbp-69h] BYREF
  __int64 v45; // [rsp+50h] [rbp-61h]
  RTL_SRWLOCK *v46; // [rsp+58h] [rbp-59h] BYREF
  HSTRING string[2]; // [rsp+60h] [rbp-51h] BYREF
  __int64 v48; // [rsp+70h] [rbp-41h] BYREF
  char v49; // [rsp+80h] [rbp-31h]
  HSTRING_HEADER hstringHeader; // [rsp+88h] [rbp-29h] BYREF
  HSTRING v51; // [rsp+A0h] [rbp-11h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+47h]

  v7 = a4;
  v43 = a4;
  v45 = a6;
  v44 = a7;
  result[0] = 0;
  *a7 = 0LL;
  if ( a6 && v44 )
  {
    if ( WindowsIsStringEmpty(a2) )
    {
      v34 = -2147024809;
      v35 = 414LL;
    }
    else
    {
      if ( !WindowsIsStringEmpty(v7) )
      {
        AcquireSRWLockExclusive(a1 + 18);
        v46 = a1 + 18;
        if ( !a1[16].Ptr )
        {
          v23 = -2147483629;
LABEL_24:
          wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v46);
          return v23;
        }
        v11 = 0LL;
        v42 = 0LL;
        Ptr = (HSTRING *)a1[7].Ptr;
        v13 = (HSTRING *)a1[8].Ptr;
        while ( Ptr != v13 )
        {
          v14 = Ptr[1];
          result[0] = 0;
          v15 = WindowsCompareStringOrdinal(*((HSTRING *)v14 + 1), a2, result);
          if ( v15 < 0 )
          {
            Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v15, v16, v17);
            __debugbreak();
          }
          if ( !result[0] )
          {
            result[0] = 0;
            v18 = WindowsCompareStringOrdinal(*Ptr, v7, result);
            if ( v18 < 0 )
            {
              Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v18, v19, v20);
              __debugbreak();
            }
            if ( !result[0] )
            {
              v36 = 183LL;
              v37 = 436LL;
              goto LABEL_44;
            }
            v21 = Ptr[1];
            if ( v21[4] != (a5 & 1) )
            {
              v36 = 1004LL;
              v37 = 440LL;
LABEL_44:
              v23 = wil::details::in1diag3::Return_Win32(
                      retaddr,
                      (void *)v37,
                      (int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\s"
                           "hellexperiencedispatcher.cpp",
                      (const char *)v36);
              goto LABEL_22;
            }
            if ( v11 != (HSTRING)v21 )
            {
              if ( v21 )
                (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v21 + 8LL))(Ptr[1]);
              v26 = v11;
              v11 = (HSTRING)v21;
              v42 = (HSTRING)v21;
              if ( v26 )
                (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v26 + 16LL))(v26);
            }
            v7 = v43;
          }
          Ptr += 5;
        }
        if ( v11 )
        {
LABEL_17:
          *(_OWORD *)string = 0LL;
          v48 = 0LL;
          v49 = 0;
          v22 = ShellExperienceListener::Initialize(string, v7, v11, (HSTRING)++a1[17].Ptr, v45);
          v23 = v22;
          if ( v22 < 0 )
          {
            v40 = 469LL;
          }
          else
          {
            hstringHeader.Reserved.Reserved1 = &a1[-20];
            *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = string;
            *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = &v44;
            v22 = wil::ResultFromException__lambda_c8d1b294b02a6521fac1b81cf39856c2___();
            v23 = v22;
            if ( v22 >= 0 )
            {
LABEL_19:
              Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v48);
              v24 = string[1];
              if ( string[1] )
              {
                string[1] = 0LL;
                (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v24 + 16LL))(v24);
              }
              WindowsDeleteString(string[0]);
              string[0] = 0LL;
              goto LABEL_22;
            }
            v40 = 475LL;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v40,
            (int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperi"
                 "encedispatcher.cpp",
            (const char *)(unsigned int)v22);
          goto LABEL_19;
        }
        if ( !a3 )
        {
          v51 = 0LL;
          v27 = WindowsCreateStringReference(
                  L"Windows.Internal.ShellExperience.TopLevelApplication",
                  0x34u,
                  &hstringHeader,
                  &v51);
          if ( v27 < 0 )
          {
            Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v27, v28, v29);
            __debugbreak();
          }
          a3 = v51;
          v51 = 0LL;
        }
        RefCounted = (char *)CreateRefCountedObj<ShellExperienceAppidRegistration,>(result);
        Microsoft::WRL::ComPtr<CRefCountedObject<ShellExperienceAppidRegistration>>::operator=(
          (__int64 *)&v42,
          RefCounted);
        v31 = *(_QWORD *)result;
        if ( *(_QWORD *)result )
        {
          *(_QWORD *)result = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
        }
        v11 = v42;
        if ( v42 )
        {
          v32 = (__int64)&a1[-1];
          if ( a1 == (RTL_SRWLOCK *)160 )
            v32 = 0LL;
          v33 = ShellExperienceAppidRegistration::Initialize(
                  (HSTRING *)v42 + 1,
                  v32,
                  a2,
                  (__int64)a3,
                  a5,
                  (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))a1[16].Ptr);
          v23 = v33;
          if ( v33 >= 0 )
          {
            v7 = v43;
            goto LABEL_17;
          }
          v38 = (unsigned int)v33;
          v39 = 462LL;
        }
        else
        {
          v23 = -2147024882;
          v38 = 2147942414LL;
          v39 = 461LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v39,
          (int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperien"
               "cedispatcher.cpp",
          (const char *)v38);
LABEL_22:
        if ( v11 )
          (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v11 + 16LL))(v11);
        goto LABEL_24;
      }
      v34 = -2147024809;
      v35 = 415LL;
    }
  }
  else
  {
    v34 = -2147467261;
    v35 = 413LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v35,
    (int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
    (const char *)v34);
  return v34;
}
