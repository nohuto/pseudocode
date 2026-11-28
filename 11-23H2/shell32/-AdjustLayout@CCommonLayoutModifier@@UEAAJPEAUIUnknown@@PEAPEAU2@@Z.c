/*
 * XREFs of ?AdjustLayout@CCommonLayoutModifier@@UEAAJPEAUIUnknown@@PEAPEAU2@@Z @ 0x180031C80
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CStreamWithLayoutType@@UEAAKXZ @ 0x180032010 (-Release@CStreamWithLayoutType@@UEAAKXZ.c)
 *     ??0CStreamWithLayoutType@@QEAA@W4tagLAYOUTTYPE@@PEAUIStream@@@Z @ 0x180032040 (--0CStreamWithLayoutType@@QEAA@W4tagLAYOUTTYPE@@PEAUIStream@@@Z.c)
 *     ?DUI_LoadUIFileFromResources@@YAJPEAUHINSTANCE__@@IPEAPEAG@Z @ 0x180032CD8 (-DUI_LoadUIFileFromResources@@YAJPEAUHINSTANCE__@@IPEAPEAG@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BDD0 (--2@YAPEAX_K@Z.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180087D44 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008BA10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID49718509@@@details@wil@@QEAA_NXZ @ 0x180114D9C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID49718509@@@details@wil@@QEAA_NX.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCommonLayoutModifier::AdjustLayout(
        CCommonLayoutModifier *this,
        struct IUnknown *a2,
        struct IUnknown **a3)
{
  unsigned int v5; // edx
  HRESULT UIFileFromResources; // ebx
  int v7; // esi
  __int64 v8; // rcx
  DWORD v9; // edi
  __int64 v10; // r15
  __int64 v11; // rdi
  WCHAR *v12; // rsi
  PWSTR v13; // rax
  PWSTR v14; // rbx
  void *v15; // rdi
  __int64 v16; // rcx
  WCHAR *v17; // rax
  __int64 v18; // rax
  __int64 v19; // rdx
  char *v20; // rcx
  __int64 v21; // r8
  signed __int64 v22; // r12
  __int16 v23; // ax
  char *v24; // rax
  IStream *v25; // r14
  void *v26; // rax
  LPCWSTR lpString; // [rsp+20h] [rbp-40h] BYREF
  void *pv; // [rsp+28h] [rbp-38h] BYREF
  void **ppv; // [rsp+30h] [rbp-30h]
  unsigned int v31; // [rsp+38h] [rbp-28h] BYREF
  IStream *pstm; // [rsp+40h] [rbp-20h] BYREF
  __int64 v33; // [rsp+48h] [rbp-18h] BYREF
  ULARGE_INTEGER pui; // [rsp+50h] [rbp-10h] BYREF

  ppv = (void **)a3;
  *a3 = 0LL;
  v31 = 1;
  if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_50f4aa22_3684_4837_ab29_9485f697a0d1,
         &v33) >= 0 )
  {
    (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v33 + 24LL))(v33, &v31);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
  }
  v5 = 11;
  switch ( *((_DWORD *)this + 3) )
  {
    case 1:
      v5 = 12;
      break;
    case 2:
      v5 = (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID49718509>::__private_IsEnabled(
                              &`wil::Feature<__WilFeatureTraits_Feature_ID49718509>::GetImpl'::`2'::impl,
                              11LL) != 0
         ? 27
         : 36;
      break;
    case 3:
      v5 = 28;
      break;
    case 4:
      v5 = 49;
      break;
    case 5:
      v5 = 46;
      break;
  }
  UIFileFromResources = DUI_LoadUIFileFromResources(g_hinst, v5, (unsigned __int16 **)&lpString);
  if ( UIFileFromResources >= 0 )
  {
    v7 = lstrlenW(lpString) + 1;
    UIFileFromResources = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, IStream **))a2->lpVtbl->QueryInterface)(
                            a2,
                            &GUID_0000000c_0000_0000_c000_000000000046,
                            &pstm);
    if ( UIFileFromResources >= 0 )
    {
      UIFileFromResources = IStream_Size(pstm, &pui);
      if ( UIFileFromResources >= 0 )
      {
        v9 = pui.LowPart >> 1;
        v10 = v7 + (pui.LowPart >> 1) - 1;
        UIFileFromResources = _AllocArray<unsigned short,CTLocalAllocPolicy>(v8, 64LL, v10, &pv);
        if ( UIFileFromResources >= 0 )
        {
          v11 = v9 - 1;
          if ( (unsigned int)v11 >= (unsigned int)v10 )
            v11 = (unsigned int)v10;
          v12 = (WCHAR *)pv;
          UIFileFromResources = IStream_Read(pstm, pv, 2 * v11);
          if ( UIFileFromResources >= 0 )
          {
            v13 = StrRStrIW(v12, &v12[v11], L"</duixml>");
            v14 = v13;
            if ( v13 )
              v11 = v13 - v12;
            StringCchCopyW(&v12[(unsigned int)v11], (unsigned int)(v10 - v11), lpString);
            v15 = 0LL;
            if ( v14 && (unsigned __int64)(v10 - 1) <= 0x7FFFFFFE )
            {
              v16 = (unsigned int)v10;
              v17 = v12;
              do
              {
                if ( !*v17 )
                  break;
                ++v17;
                --v16;
              }
              while ( v16 );
              v18 = v16 ? (unsigned int)v10 - v16 : 0LL;
              if ( v16 )
              {
                v19 = (unsigned int)v10 - v18;
                v20 = (char *)&v12[v18];
                if ( (unsigned int)v10 != v18 )
                {
                  v21 = 2147483646LL;
                  v22 = (char *)L"</duixml>" - v20;
                  do
                  {
                    if ( !v21 )
                      break;
                    v23 = *(_WORD *)&v20[v22];
                    if ( !v23 )
                      break;
                    *(_WORD *)v20 = v23;
                    v20 += 2;
                    --v21;
                    --v19;
                  }
                  while ( v19 );
                }
                v24 = v20 - 2;
                if ( v19 )
                  v24 = v20;
                *(_WORD *)v24 = 0;
              }
            }
            v25 = SHCreateMemStream((const BYTE *)v12, 2 * (int)v10);
            if ( v25 )
            {
              v26 = operator new(0x20uLL);
              pv = v26;
              if ( v26 )
                v15 = (void *)CStreamWithLayoutType::CStreamWithLayoutType(v26, v31, v25);
              if ( v15 )
              {
                UIFileFromResources = QISearch(
                                        v15,
                                        &`CStreamWithLayoutType::QueryInterface'::`2'::qit,
                                        &GUID_00000000_0000_0000_c000_000000000046,
                                        ppv);
                CStreamWithLayoutType::Release((CStreamWithLayoutType *)v15);
              }
              else
              {
                UIFileFromResources = -2147024882;
              }
              ((void (__fastcall *)(IStream *))v25->lpVtbl->Release)(v25);
            }
            else
            {
              UIFileFromResources = -2147024882;
            }
          }
          LocalFree(v12);
        }
      }
      ((void (__fastcall *)(IStream *))pstm->lpVtbl->Release)(pstm);
    }
    LocalFree((HLOCAL)lpString);
  }
  return (unsigned int)UIFileFromResources;
}
