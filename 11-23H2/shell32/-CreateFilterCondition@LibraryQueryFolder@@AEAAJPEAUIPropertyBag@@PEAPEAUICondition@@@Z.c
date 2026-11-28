/*
 * XREFs of ?CreateFilterCondition@LibraryQueryFolder@@AEAAJPEAUIPropertyBag@@PEAPEAUICondition@@@Z @ 0x180100F84
 * Callers:
 *     ?Load@LibraryQueryFolder@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z @ 0x180282A50 (-Load@LibraryQueryFolder@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z.c)
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x18007C3B0 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DE694 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?Provider@FileExplorerLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x1800FD458 (-Provider@FileExplorerLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 *     ??1?$CComPtr@UIWICBitmap@@@ATL@@QEAA@XZ @ 0x1800FDC58 (--1-$CComPtr@UIWICBitmap@@@ATL@@QEAA@XZ.c)
 *     ??$_Destroy_range@V?$allocator@V?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@YAXPEAV?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@QEAV12@AEAV?$allocator@V?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@@0@@Z @ 0x1801007A4 (--$_Destroy_range@V-$allocator@V-$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@@std@.c)
 *     ??$_Emplace_reallocate@AEBV?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@@?$vector@V?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@QEAAPEAV?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@QEAV23@AEBV23@@Z @ 0x1801007DC (--$_Emplace_reallocate@AEBV-$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@@-$vector@.c)
 *     ??$construct@V?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@AEBV12@@?$_Default_allocator_traits@V?$allocator@V?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@SAXAEAV?$allocator@V?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@@1@QEAV?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@AEBV34@@Z @ 0x18010095C (--$construct@V-$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@AEBV12@@-$_Default_allo.c)
 *     GetConditionValue @ 0x1801043B4 (GetConditionValue.c)
 *     GetOperand @ 0x180107230 (GetOperand.c)
 *     GetPropertyKey @ 0x180107310 (GetPropertyKey.c)
 *     ?SHCreateConditionFactory@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1802562A0 (-SHCreateConditionFactory@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SHCreateLeafConditionEx@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@PEBG3PEAUIRichChunk@@44PEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z @ 0x1802562F0 (-SHCreateLeafConditionEx@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@.c)
 *     ?SHCombineMultipleConditions@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IAEBU_GUID@@PEAPEAX@Z @ 0x180285790 (-SHCombineMultipleConditions@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IAEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall LibraryQueryFolder::CreateFilterCondition(
        LibraryQueryFolder *this,
        struct IPropertyBag *a2,
        struct ICondition **a3)
{
  const struct _tlgProvider_t *v5; // rax
  HRESULT v6; // eax
  unsigned int v7; // ebx
  int v8; // eax
  __int64 *v9; // rbx
  unsigned int v10; // esi
  __int64 *v11; // rdi
  int PropertyKey; // r14d
  int ConditionValue; // eax
  int v14; // eax
  __int64 v15; // rcx
  __int64 *v16; // rsi
  int v17; // eax
  __int64 v18; // rdx
  DWORD value; // [rsp+60h] [rbp-49h] BYREF
  void *v21; // [rsp+68h] [rbp-41h] BYREF
  struct ICondition **v22[2]; // [rsp+70h] [rbp-39h] BYREF
  __int64 *v23; // [rsp+80h] [rbp-29h]
  enum tagCONDITION_OPERATION v24; // [rsp+88h] [rbp-21h] BYREF
  LPVOID ppv; // [rsp+90h] [rbp-19h] BYREF
  PROPVARIANT pvar; // [rsp+98h] [rbp-11h] BYREF
  struct _tagpropertykey v27; // [rsp+B0h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  v5 = FileExplorerLogging::Provider((__int64)this);
  if ( *(_DWORD *)v5 > 5u )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (int)v5,
      (int)&unk_1807530EE,
      0);
  v6 = PSPropertyBag_ReadDWORD(a2, L"LeafConditionCount", &value);
  v7 = v6;
  if ( v6 >= 0 )
  {
    ppv = 0LL;
    v8 = SHCreateConditionFactory(&GUID_71d222e1_432f_429e_8c13_b6dafde5077a, &ppv);
    v7 = v8;
    if ( v8 >= 0 )
    {
      *(_OWORD *)v22 = 0LL;
      v9 = 0LL;
      v23 = 0LL;
      v10 = 0;
      v11 = 0LL;
      if ( (int)value <= 0 )
      {
LABEL_16:
        v16 = (__int64 *)v22[0];
        v17 = SHCombineMultipleConditions(
                CT_OR_CONDITION,
                v22[0],
                ((char *)v11 - (char *)v22[0]) >> 3,
                &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                (void **)a3);
        PropertyKey = v17;
        if ( v17 >= 0 )
        {
          if ( v16 )
          {
            std::_Destroy_range<std::allocator<wil::com_ptr_t<ICondition,wil::err_returncode_policy>>>(v16, v11);
            std::_Deallocate<16,0>(v16, 8 * (v9 - v16));
          }
          v7 = 0;
          goto LABEL_31;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1C0,
          (int)"shell\\shell32\\libraryqueryfolder.cpp",
          (const char *)(unsigned int)v17);
      }
      else
      {
        while ( 1 )
        {
          memset(&v27, 0, sizeof(v27));
          PropertyKey = GetPropertyKey(v10, a2, &v27);
          if ( PropertyKey < 0 )
            break;
          PropertyKey = GetOperand(v10, a2, &v24);
          if ( PropertyKey < 0 )
          {
            v18 = 436LL;
            goto LABEL_23;
          }
          pvar.vt = 0;
          ConditionValue = GetConditionValue(v10, a2, &pvar);
          PropertyKey = ConditionValue;
          if ( ConditionValue < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x1B7,
              (int)"shell\\shell32\\libraryqueryfolder.cpp",
              (const char *)(unsigned int)ConditionValue);
            goto LABEL_20;
          }
          v21 = 0LL;
          v14 = SHCreateLeafConditionEx(
                  &v27,
                  v24,
                  &pvar,
                  0LL,
                  &pszStart,
                  0LL,
                  0LL,
                  0LL,
                  (struct IConditionFactory2 *)ppv,
                  &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                  &v21);
          PropertyKey = v14;
          if ( v14 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x1BB,
              (int)"shell\\shell32\\libraryqueryfolder.cpp",
              (const char *)(unsigned int)v14);
            ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v21);
LABEL_20:
            PropVariantClear(&pvar);
            goto LABEL_24;
          }
          if ( v11 == v9 )
          {
            std::vector<wil::com_ptr_t<ICondition,wil::err_returncode_policy>>::_Emplace_reallocate<wil::com_ptr_t<ICondition,wil::err_returncode_policy> const &>(
              (__int64 *)v22,
              (__int64)v11,
              (__int64)&v21);
            v9 = v23;
            v11 = (__int64 *)v22[1];
          }
          else
          {
            std::_Default_allocator_traits<std::allocator<wil::com_ptr_t<ICondition,wil::err_returncode_policy>>>::construct<wil::com_ptr_t<ICondition,wil::err_returncode_policy>,wil::com_ptr_t<ICondition,wil::err_returncode_policy> const &>(
              v15,
              v11++,
              (__int64 *)&v21);
            v22[1] = (struct ICondition **)v11;
          }
          ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v21);
          PropVariantClear(&pvar);
          if ( (int)++v10 >= (int)value )
            goto LABEL_16;
        }
        v18 = 433LL;
LABEL_23:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v18,
          (int)"shell\\shell32\\libraryqueryfolder.cpp",
          (const char *)(unsigned int)PropertyKey);
LABEL_24:
        v16 = (__int64 *)v22[0];
      }
      if ( v16 )
      {
        std::_Destroy_range<std::allocator<wil::com_ptr_t<ICondition,wil::err_returncode_policy>>>(v16, v11);
        std::_Deallocate<16,0>(v16, 8 * (v9 - v16));
      }
      v7 = PropertyKey;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1AB,
        (int)"shell\\shell32\\libraryqueryfolder.cpp",
        (const char *)(unsigned int)v8);
    }
LABEL_31:
    ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&ppv);
    return v7;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1A8,
    (int)"shell\\shell32\\libraryqueryfolder.cpp",
    (const char *)(unsigned int)v6);
  return v7;
}
