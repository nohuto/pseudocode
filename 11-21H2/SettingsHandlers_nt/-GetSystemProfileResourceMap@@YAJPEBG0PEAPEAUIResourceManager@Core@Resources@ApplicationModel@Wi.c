/*
 * XREFs of ?GetSystemProfileResourceMap@@YAJPEBG0PEAPEAUIResourceManager@Core@Resources@ApplicationModel@Windows@@PEAPEAUIResourceMap@2345@@Z @ 0x180052BDC
 * Callers:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180052AB4 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18001EE50 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180022D14 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=17
__int64 __fastcall GetSystemProfileResourceMap(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        struct IResourceManager **a3,
        struct Windows::ApplicationModel::Resources::Core::IResourceMap **a4)
{
  HRESULT v5; // eax
  int ActivationFactory; // ebx
  unsigned int v7; // r8d
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, PVOID, __int64 *); // rdi
  HSTRING_HEADER *v10; // rax
  unsigned int v11; // r8d
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(__int64, PVOID, const WCHAR **); // rdi
  HSTRING_HEADER *v14; // rax
  const WCHAR *v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 (__fastcall ***v20)(_QWORD, GUID *, _QWORD *); // rcx
  __int64 (__fastcall ***v22)(_QWORD, GUID *, __int64 *); // [rsp+20h] [rbp-39h] BYREF
  const WCHAR *v23; // [rsp+28h] [rbp-31h] BYREF
  __int64 v24; // [rsp+30h] [rbp-29h] BYREF
  __int64 v25; // [rsp+38h] [rbp-21h] BYREF
  __int64 v26; // [rsp+40h] [rbp-19h] BYREF
  __int64 v27; // [rsp+48h] [rbp-11h] BYREF
  const wchar_t *v28; // [rsp+50h] [rbp-9h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+58h] [rbp-1h] BYREF
  HSTRING string; // [rsp+70h] [rbp+17h] BYREF
  HSTRING_HEADER v31; // [rsp+78h] [rbp+1Fh] BYREF

  v28 = L"Resources";
  v23 = (const WCHAR *)L"Windows.UI.SettingsHandlers-nt";
  v22 = 0LL;
  string = 0LL;
  v5 = WindowsCreateStringReference(
         L"Windows.ApplicationModel.Resources.Core.ResourceManager",
         0x37u,
         &hstringHeader,
         &string);
  if ( v5 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v5);
    JUMPOUT(0x180052ECELL);
  }
  ActivationFactory = RoGetActivationFactory(string, &GUID_1cc0fdfc_69ee_4e43_9901_47f12687baf7, &v22);
  if ( ActivationFactory < 0 )
    goto LABEL_21;
  v27 = 0LL;
  ActivationFactory = (**v22)(v22, &GUID_4a8eac58_b652_459d_8de1_239471e8b22b, &v27);
  if ( ActivationFactory >= 0 )
  {
    v26 = 0LL;
    ActivationFactory = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v27 + 48LL))(v27, &v26);
    if ( ActivationFactory >= 0 )
    {
      v25 = 0LL;
      ActivationFactory = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v26 + 56LL))(v26, &v25);
      if ( ActivationFactory >= 0 )
      {
        v24 = 0LL;
        v8 = v25;
        v9 = *(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v25 + 48LL);
        v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v31, &v23, v7);
        ActivationFactory = v9(v8, v10[1].Reserved.Reserved1, &v24);
        if ( ActivationFactory >= 0 )
        {
          v23 = 0LL;
          v12 = v24;
          v13 = *(__int64 (__fastcall **)(__int64, PVOID, const WCHAR **))(*(_QWORD *)v24 + 72LL);
          v14 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v31, (const WCHAR **)&v28, v11);
          ActivationFactory = v13(v12, v14[1].Reserved.Reserved1, &v23);
          if ( ActivationFactory < 0 )
          {
            v15 = v23;
          }
          else
          {
            v15 = 0LL;
            *a4 = (struct Windows::ApplicationModel::Resources::Core::IResourceMap *)v23;
          }
          if ( v15 )
          {
            v23 = 0LL;
            (*(void (__fastcall **)(const WCHAR *))(*(_QWORD *)v15 + 16LL))(v15);
          }
        }
        v16 = v24;
        if ( v24 )
        {
          v24 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
        }
      }
      v17 = v25;
      if ( v25 )
      {
        v25 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
      }
    }
    v18 = v26;
    if ( v26 )
    {
      v26 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
    }
  }
  v19 = v27;
  if ( v27 )
  {
    v27 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  }
  if ( ActivationFactory < 0 )
LABEL_21:
    *a4 = 0LL;
  string = 0LL;
  v20 = v22;
  if ( v22 )
  {
    v22 = 0LL;
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v20)[2])(v20);
  }
  return (unsigned int)ActivationFactory;
}
