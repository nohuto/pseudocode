/*
 * XREFs of ?_BuildEnumDPA@CBitBucketEnum@@AEAAJXZ @ 0x18038DEC8
 * Callers:
 *     ?Next@CBitBucketEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x18038D110 (-Next@CBitBucketEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z.c)
 * Callees:
 *     DPA_CreateEx @ 0x1800E88C4 (DPA_CreateEx.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_RecycleBin_Leak@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180169CA2 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_RecycleBin_Leak@@@details@wil@@QEAAX_NW4R.c)
 *     ??$make_unique_nothrow@V?$unique_struct@UtagDELETEDITEM@@P6AXPEAU1@@Z$1?UnInitDeletedItem@@YAX0@Z$$T$0A@@wil@@$$V@wil@@YA?AV?$unique_ptr@V?$unique_struct@UtagDELETEDITEM@@P6AXPEAU1@@Z$1?UnInitDeletedItem@@YAX0@Z$$T$0A@@wil@@U?$default_delete@V?$unique_struct@UtagDELETEDITEM@@P6AXPEAU1@@Z$1?UnInitDeletedItem@@YAX0@Z$$T$0A@@wil@@@wistd@@@wistd@@XZ @ 0x18016CBF8 (--$make_unique_nothrow@V-$unique_struct@UtagDELETEDITEM@@P6AXPEAU1@@Z$1-UnInitDeletedItem@@YAX0@.c)
 *     ?UnInitDeletedItem@@YAXPEAUtagDELETEDITEM@@@Z @ 0x18025B1C8 (-UnInitDeletedItem@@YAXPEAUtagDELETEDITEM@@@Z.c)
 *     ?AppendPtr@?$CDPA_Base@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@QEAAJPEAU_ITEMID_CHILD@@PEAH@Z @ 0x18038AE18 (-AppendPtr@-$CDPA_Base@U_ITEMID_CHILD@@V-$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@QEAAJPEA.c)
 *     ?DataEntryToIDList@CBitBucket@@IEAAPEAU_ITEMID_CHILD@@PEBUtagDELETEDITEM@@@Z @ 0x18038B5A8 (-DataEntryToIDList@CBitBucket@@IEAAPEAU_ITEMID_CHILD@@PEBUtagDELETEDITEM@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CBitBucketEnum::_BuildEnumDPA(CBitBucketEnum *this)
{
  unsigned int v2; // edi
  HDPA *v3; // r14
  HDPA v4; // rax
  __int64 v5; // rdx
  LPCWSTR *v6; // rbx
  struct _ITEMID_CHILD *v7; // rax
  struct _ITEMID_CHILD *v8; // rbp
  __int64 v10; // [rsp+30h] [rbp-38h] BYREF
  int v11; // [rsp+38h] [rbp-30h] BYREF
  struct tagDELETEDITEM *v12; // [rsp+40h] [rbp-28h] BYREF

  v2 = 0;
  v3 = (HDPA *)((char *)this + 24);
  if ( !*((_QWORD *)this + 3) )
  {
    v4 = DPA_CreateEx(0, 0LL);
    *v3 = v4;
    if ( v4 )
    {
      *((_DWORD *)this + 12) = GetTickCount();
      v5 = *((unsigned int *)this + 9);
      if ( (v5 & 0x40) != 0 )
      {
        v10 = 0LL;
        if ( (*(int (__fastcall **)(_QWORD, __int64, __int64 *))(**((_QWORD **)this + 5) + 120LL))(
               *((_QWORD *)this + 5),
               v5,
               &v10) >= 0 )
        {
          wil::details::FeatureImpl<__WilFeatureTraits_Feature_RecycleBin_Leak>::ReportUsage(
            `wil::Feature<__WilFeatureTraits_Feature_RecycleBin_Leak>::GetImpl'::`2'::impl,
            1u);
          wil::make_unique_nothrow<wil::unique_struct<tagDELETEDITEM,void (*)(tagDELETEDITEM *),&void UnInitDeletedItem(tagDELETEDITEM *),std::nullptr_t,0>,>(&v12);
          v6 = (LPCWSTR *)v12;
          if ( v12 )
          {
            v11 = 0;
            while ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPCWSTR *, int *))(*(_QWORD *)v10 + 24LL))(
                       v10,
                       1LL,
                       v6,
                       &v11)
                 && v11 == 1 )
            {
              v7 = CBitBucket::DataEntryToIDList(*((CBitBucket **)this + 2), v6);
              v8 = v7;
              if ( v7 )
              {
                if ( (int)CDPA_Base<_ITEMID_CHILD,CTContainer_PolicyUnOwned<_ITEMID_CHILD>>::AppendPtr(v3, v7) < 0 )
                  CoTaskMemFree(v8);
              }
              UnInitDeletedItem((LPVOID *)v6);
            }
          }
          else
          {
            v2 = -2147024882;
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
          if ( v6 )
          {
            UnInitDeletedItem((LPVOID *)v6);
            operator delete(v6);
          }
        }
      }
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return v2;
}
