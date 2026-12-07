/*
 * XREFs of ?PublishApoTelemetry@@YAJPEBGU_GUID@@@Z
 * Callers:
 *     AudioDGPublishApoTelemetry
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@G@@U2@U?$_tlgWrapperByRef@$0BA@@@U3@U2@U2@U2@U?$_tlgWrapperByVal@$00@@U3@U2@U2@U2@U4@U3@U2@U2@U2@U4@U3@U2@U2@U2@U4@U3@U2@U2@U2@U4@U3@U2@U2@U2@U4@U3@U2@U2@U2@U4@U3@U2@U2@U2@U4@U3@U2@U2@U2@U4@U3@U2@U2@U2@U4@U_tlgWrapperPtrSize@@U5@U5@U5@U5@U5@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@G@@4AEBU?$_tlgWrapperByRef@$0BA@@@5444AEBU?$_tlgWrapperByVal@$00@@544465444654446544465444654446544465444654446AEBU_tlgWrapperPtrSize@@77777@Z
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ??1?$com_ptr_t@VCPrivateAPO@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$shared_any_t@V?$shared_storage@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??4?$com_ptr_t@UIPropertyStore@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@AEBV01@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CoInitializeEx@wil@@YA?AV?$unique_call@P6AXXZ$1?CoUninitialize@@YAXXZ$00@1@K@Z
 *     ?GetClsidsFromVar@@YAXAEBUtagPROPVARIANT@@AEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEAG@Z
 *     ?GetCompositeModuleInfo@@YAXPEBGW4APO_TYPE@@AEBV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@PEAUIComCatalog@@AEAV?$vector@EV?$allocator@E@std@@@3@PEAUIPropertyStore@@@Z
 *     ?GetEffectPackFxPropertyStore@@YAJU_GUID@@PEAPEAUIPropertyStore@@@Z
 *     ?GetModuleInfo@@YAXPEBGW4APO_TYPE@@AEBU_GUID@@PEAUIComCatalog@@PEAPEAG44PEA_NPEAUIPropertyStore@@@Z
 *     ?IsEqualGUID@@YAHAEBU_GUID@@0@Z
 *     ?Provider@AudioDgTelemetryProvider@@SAQEBU_tlgProvider_t@@XZ
 *     ?put@?$shared_any_t@V?$shared_storage@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=63
__int64 __fastcall PublishApoTelemetry(const unsigned __int16 *a1, struct _GUID *a2)
{
  HRESULT v3; // eax
  unsigned __int32 v4; // ebx
  bool v5; // zf
  __int64 v7; // rax
  int v8; // eax
  __int64 v9; // rdi
  __int64 v10; // rsi
  __int64 v11; // r14
  __int64 v12; // r15
  __int64 v13; // r12
  __int64 v14; // r13
  __int64 v15; // rbx
  __int64 v16; // rbx
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rcx
  int InstanceIdFromInterfaceId; // eax
  _OWORD *v21; // r8
  __int64 v22; // rax
  __int64 v23; // rbx
  void *v24; // rax
  __int64 v25; // rcx
  const struct _GUID *v26; // r8
  const struct _GUID *v27; // r8
  const struct _GUID *v28; // r8
  const struct _GUID *v29; // r8
  const struct _GUID *v30; // r8
  const struct _GUID *v31; // r8
  const struct _GUID *v32; // r8
  const struct _GUID *v33; // r8
  const struct _GUID *v34; // r8
  struct IPropertyStore *v35; // rbx
  __int64 v36; // rdi
  struct IPropertyStore *v37; // rbx
  struct IPropertyStore *v38; // rbx
  struct IPropertyStore *v39; // rbx
  struct IPropertyStore *v40; // rbx
  struct IPropertyStore *v41; // rbx
  struct IPropertyStore *v42; // rbx
  struct IPropertyStore *v43; // rbx
  struct IPropertyStore *v44; // rbx
  struct IPropertyStore *v45; // rbx
  const struct _tlgProvider_t *v46; // r8
  __int64 v47; // r9
  __int64 v48; // rax
  __int64 v49; // [rsp+200h] [rbp-80h] BYREF
  __int16 v50; // [rsp+208h] [rbp-78h] BYREF
  char v51; // [rsp+20Ah] [rbp-76h] BYREF
  __int64 v52; // [rsp+210h] [rbp-70h] BYREF
  struct IPropertyStore *v53; // [rsp+218h] [rbp-68h] BYREF
  LPVOID v54; // [rsp+220h] [rbp-60h] BYREF
  _WORD v55[2]; // [rsp+228h] [rbp-58h] BYREF
  _WORD v56[2]; // [rsp+22Ch] [rbp-54h] BYREF
  __int16 v57; // [rsp+230h] [rbp-50h] BYREF
  __int64 *v58; // [rsp+238h] [rbp-48h] BYREF
  int (__fastcall ***v59)(_QWORD, GUID *, __int64 *); // [rsp+240h] [rbp-40h] BYREF
  LPVOID ppv; // [rsp+248h] [rbp-38h] BYREF
  void *v61; // [rsp+250h] [rbp-30h] BYREF
  struct IPropertyStore *v62; // [rsp+258h] [rbp-28h] BYREF
  __int64 v63; // [rsp+260h] [rbp-20h] BYREF
  __int64 v64; // [rsp+268h] [rbp-18h] BYREF
  __int64 v65; // [rsp+270h] [rbp-10h] BYREF
  __int64 v66; // [rsp+278h] [rbp-8h] BYREF
  __int64 v67; // [rsp+280h] [rbp+0h] BYREF
  __int64 v68; // [rsp+288h] [rbp+8h] BYREF
  __int64 v69; // [rsp+290h] [rbp+10h] BYREF
  __int64 v70; // [rsp+298h] [rbp+18h] BYREF
  __int64 v71; // [rsp+2A0h] [rbp+20h] BYREF
  __int64 v72; // [rsp+2A8h] [rbp+28h] BYREF
  __int64 v73; // [rsp+2B0h] [rbp+30h] BYREF
  __int64 v74; // [rsp+2B8h] [rbp+38h] BYREF
  __int64 v75; // [rsp+2C0h] [rbp+40h] BYREF
  __int64 v76; // [rsp+2C8h] [rbp+48h] BYREF
  __int64 v77; // [rsp+2D0h] [rbp+50h] BYREF
  __int64 v78; // [rsp+2D8h] [rbp+58h] BYREF
  __int64 v79; // [rsp+2E0h] [rbp+60h] BYREF
  __int64 v80; // [rsp+2E8h] [rbp+68h] BYREF
  __int64 v81; // [rsp+2F0h] [rbp+70h] BYREF
  __int64 v82; // [rsp+2F8h] [rbp+78h] BYREF
  __int64 v83; // [rsp+300h] [rbp+80h] BYREF
  __int64 v84; // [rsp+308h] [rbp+88h] BYREF
  __int64 v85; // [rsp+310h] [rbp+90h] BYREF
  __int64 v86; // [rsp+318h] [rbp+98h] BYREF
  __int64 v87; // [rsp+320h] [rbp+A0h] BYREF
  __int64 v88; // [rsp+328h] [rbp+A8h] BYREF
  __int64 v89; // [rsp+330h] [rbp+B0h] BYREF
  __int64 v90; // [rsp+338h] [rbp+B8h] BYREF
  struct _GUID *v91; // [rsp+340h] [rbp+C0h] BYREF
  __int64 v92; // [rsp+348h] [rbp+C8h] BYREF
  PROPVARIANT pvar; // [rsp+350h] [rbp+D0h] BYREF
  __int64 v94[2]; // [rsp+370h] [rbp+F0h] BYREF
  PROPVARIANT v95; // [rsp+380h] [rbp+100h] BYREF
  PROPVARIANT v96; // [rsp+398h] [rbp+118h] BYREF
  __int64 v97; // [rsp+3B0h] [rbp+130h]
  __int64 v98; // [rsp+3B8h] [rbp+138h]
  __int64 v99; // [rsp+3C0h] [rbp+140h]
  PROPVARIANT v100; // [rsp+3C8h] [rbp+148h] BYREF
  PROPVARIANT v101; // [rsp+3E0h] [rbp+160h] BYREF
  PROPVARIANT v102; // [rsp+3F8h] [rbp+178h] BYREF
  __int128 v103; // [rsp+410h] [rbp+190h] BYREF
  __int64 v104; // [rsp+420h] [rbp+1A0h]
  __int128 v105; // [rsp+428h] [rbp+1A8h] BYREF
  __int64 v106; // [rsp+438h] [rbp+1B8h]
  __int128 v107; // [rsp+440h] [rbp+1C0h] BYREF
  __int64 v108; // [rsp+450h] [rbp+1D0h]
  __int128 v109; // [rsp+458h] [rbp+1D8h] BYREF
  __int128 v110; // [rsp+468h] [rbp+1E8h] BYREF
  __int64 v111; // [rsp+478h] [rbp+1F8h]
  __int128 v112; // [rsp+480h] [rbp+200h] BYREF
  __int64 v113; // [rsp+490h] [rbp+210h]
  __int128 v114; // [rsp+498h] [rbp+218h] BYREF
  __int64 v115; // [rsp+4A8h] [rbp+228h]
  __int64 v116; // [rsp+4B0h] [rbp+230h] BYREF
  __int64 v117; // [rsp+4B8h] [rbp+238h] BYREF
  __int64 v118; // [rsp+4C0h] [rbp+240h] BYREF
  __int64 v119; // [rsp+4C8h] [rbp+248h] BYREF
  __int64 v120; // [rsp+4D0h] [rbp+250h] BYREF
  __int64 v121; // [rsp+4D8h] [rbp+258h] BYREF
  __int64 v122; // [rsp+4E0h] [rbp+260h] BYREF
  __int64 v123; // [rsp+4E8h] [rbp+268h] BYREF
  __int64 v124; // [rsp+4F0h] [rbp+270h] BYREF
  __int64 v125; // [rsp+4F8h] [rbp+278h] BYREF
  __int64 v126; // [rsp+500h] [rbp+280h] BYREF
  __int64 v127; // [rsp+508h] [rbp+288h] BYREF
  __int64 v128; // [rsp+510h] [rbp+290h] BYREF
  __int64 v129; // [rsp+518h] [rbp+298h] BYREF
  __int64 v130; // [rsp+520h] [rbp+2A0h] BYREF
  __int64 v131; // [rsp+528h] [rbp+2A8h] BYREF
  __int64 v132; // [rsp+530h] [rbp+2B0h] BYREF
  __int64 v133; // [rsp+538h] [rbp+2B8h] BYREF
  __int64 v134; // [rsp+540h] [rbp+2C0h] BYREF
  __int64 v135; // [rsp+548h] [rbp+2C8h] BYREF
  __int64 v136; // [rsp+550h] [rbp+2D0h] BYREF
  __int64 v137; // [rsp+558h] [rbp+2D8h] BYREF
  __int64 p_pclsid; // [rsp+560h] [rbp+2E0h] BYREF
  __int64 v139; // [rsp+568h] [rbp+2E8h] BYREF
  __int64 v140; // [rsp+570h] [rbp+2F0h] BYREF
  __int64 v141; // [rsp+578h] [rbp+2F8h] BYREF
  __int64 v142; // [rsp+580h] [rbp+300h] BYREF
  __int64 v143; // [rsp+588h] [rbp+308h] BYREF
  __int64 v144; // [rsp+590h] [rbp+310h] BYREF
  __int64 v145; // [rsp+598h] [rbp+318h] BYREF
  __int64 v146; // [rsp+5A0h] [rbp+320h] BYREF
  __int64 v147; // [rsp+5A8h] [rbp+328h] BYREF
  __int64 v148; // [rsp+5B0h] [rbp+330h] BYREF
  __int64 v149; // [rsp+5B8h] [rbp+338h] BYREF
  __int64 v150; // [rsp+5C0h] [rbp+340h] BYREF
  __int64 v151; // [rsp+5C8h] [rbp+348h] BYREF
  __int64 v152; // [rsp+5D0h] [rbp+350h] BYREF
  __int64 v153; // [rsp+5D8h] [rbp+358h] BYREF
  PROPVARIANT v154; // [rsp+5E0h] [rbp+360h] BYREF
  PROPVARIANT v155; // [rsp+5F8h] [rbp+378h] BYREF
  PROPVARIANT v156; // [rsp+610h] [rbp+390h] BYREF
  PROPVARIANT v157; // [rsp+628h] [rbp+3A8h] BYREF
  PROPVARIANT v158; // [rsp+640h] [rbp+3C0h] BYREF
  PROPVARIANT v159; // [rsp+658h] [rbp+3D8h] BYREF
  PROPVARIANT lpsz; // [rsp+670h] [rbp+3F0h] BYREF
  CLSID v161; // [rsp+688h] [rbp+408h] BYREF
  CLSID v162; // [rsp+698h] [rbp+418h] BYREF
  CLSID v163; // [rsp+6A8h] [rbp+428h] BYREF
  CLSID v164; // [rsp+6B8h] [rbp+438h] BYREF
  CLSID v165; // [rsp+6C8h] [rbp+448h] BYREF
  CLSID v166; // [rsp+6D8h] [rbp+458h] BYREF
  CLSID v167; // [rsp+6E8h] [rbp+468h] BYREF
  CLSID v168; // [rsp+6F8h] [rbp+478h] BYREF
  CLSID v169; // [rsp+708h] [rbp+488h] BYREF
  CLSID pclsid; // [rsp+718h] [rbp+498h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+768h] [rbp+4E8h]

  v91 = a2;
  v92 = (__int64)a1;
  wil::CoInitializeEx(&v51);
  ppv = 0LL;
  v3 = CoCreateInstance(
         &GUID_bcde0395_e52f_467c_8e3d_c4579291692e,
         0LL,
         0x17u,
         &GUID_a95664d2_9614_4f35_a746_de8db63617e6,
         &ppv);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      338LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiodgtelemetry.cpp",
      (const char *)(unsigned int)v3);
    wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>((__int64 *)&ppv);
    v5 = v51 == 0;
LABEL_3:
    if ( !v5 )
    {
      CoUninitialize();
    }
    return v4;
  }
  v59 = 0LL;
  v7 = *(_QWORD *)ppv;
  v59 = 0LL;
  v8 = (*(__int64 (__fastcall **)(LPVOID, const unsigned __int16 *, _QWORD))(v7 + 40))(ppv, a1, &v59);
  v4 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      341LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiodgtelemetry.cpp",
      (const char *)(unsigned int)v8);
    wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>((__int64 *)&v59);
    wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>((__int64 *)&ppv);
    v5 = v51 == 0;
    goto LABEL_3;
  }
  pclsid = 0LL;
  v9 = 0LL;
  v90 = 0LL;
  v10 = 0LL;
  v89 = 0LL;
  v11 = 0LL;
  v88 = 0LL;
  v169 = 0LL;
  v12 = 0LL;
  v87 = 0LL;
  v13 = 0LL;
  v86 = 0LL;
  v14 = 0LL;
  v85 = 0LL;
  v50 = 0;
  v168 = 0LL;
  v15 = 0LL;
  v84 = 0LL;
  v83 = 0LL;
  v82 = 0LL;
  v167 = 0LL;
  v81 = 0LL;
  v80 = 0LL;
  v79 = 0LL;
  v166 = 0LL;
  v78 = 0LL;
  v77 = 0LL;
  v76 = 0LL;
  v49 = 0LL;
  v165 = 0LL;
  v75 = 0LL;
  v74 = 0LL;
  v73 = 0LL;
  v164 = 0LL;
  v72 = 0LL;
  v71 = 0LL;
  v70 = 0LL;
  v163 = 0LL;
  v69 = 0LL;
  v68 = 0LL;
  v67 = 0LL;
  v162 = 0LL;
  v66 = 0LL;
  v65 = 0LL;
  v64 = 0LL;
  v161 = 0LL;
  v63 = 0LL;
  v62 = 0LL;
  v61 = 0LL;
  v107 = 0LL;
  v108 = 0LL;
  v114 = 0LL;
  v99 = 0LL;
  v115 = 0LL;
  v57 = 0;
  v105 = 0LL;
  v106 = 0LL;
  v110 = 0LL;
  v98 = 0LL;
  v111 = 0LL;
  v56[0] = 0;
  v103 = 0LL;
  v104 = 0LL;
  v112 = 0LL;
  v97 = 0LL;
  v113 = 0LL;
  v55[0] = 0;
  v109 = 0LL;
  v58 = 0LL;
  if ( (**v59)(v59, &GUID_67c5fc9c_29e1_4154_8307_84ed8edb5a21, (__int64 *)&v58) >= 0 )
  {
    *(_OWORD *)v94 = 0LL;
    v16 = (__int64)v58;
    v54 = *(LPVOID *)(*v58 + 168);
    v17 = wil::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>>::put(v94);
    if ( ((int (__fastcall *)(__int64, __int64, _QWORD))v54)(v16, v17, 0LL) >= 0 )
    {
      v18 = wil::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>>::put(&v109);
      v19 = v94[0] ? *(_QWORD *)v94[0] : 0LL;
      InstanceIdFromInterfaceId = mmdDevGetInstanceIdFromInterfaceId(v19, v18);
      if ( InstanceIdFromInterfaceId < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          421LL,
          (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiodgtelemetry.cpp",
          (const char *)(unsigned int)InstanceIdFromInterfaceId);
      }
    }
    v53 = 0LL;
    v52 = 0LL;
    if ( IsEqualGUID(v91, &DRIVER_APO_EFFECTPACK_ID) )
    {
      v22 = *v58;
      v53 = 0LL;
      (*(void (__fastcall **)(__int64 *, _QWORD, struct IPropertyStore **))(v22 + 40))(v58, 0LL, &v53);
      wil::com_ptr_t<IPropertyStore,wil::err_returncode_policy>::operator=(&v52, (__int64 *)&v53);
    }
    else
    {
      v53 = 0LL;
      *(_OWORD *)&pvar.vt = *v21;
      GetEffectPackFxPropertyStore((struct _GUID *)&pvar, &v53);
      v23 = (__int64)v58;
      v24 = *(void **)(*v58 + 40);
      v54 = v24;
      v25 = v52;
      v52 = 0LL;
      if ( v25 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
        v24 = v54;
      }
      ((void (__fastcall *)(__int64, _QWORD, __int64 *))v24)(v23, 0LL, &v52);
    }
    if ( v53 && v52 )
    {
      memset(&lpsz, 0, sizeof(lpsz));
      if ( ((int (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, PROPVARIANT *))v53->lpVtbl->GetValue)(
             v53,
             &PKEY_FX_StreamEffectClsid,
             &lpsz) >= 0
        && lpsz.vt == 31 )
      {
        CLSIDFromString(lpsz.bstrVal, &pclsid);
      }
      memset(&v159, 0, sizeof(v159));
      if ( ((int (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, PROPVARIANT *))v53->lpVtbl->GetValue)(
             v53,
             &PKEY_FX_ModeEffectClsid,
             &v159) >= 0
        && v159.vt == 31 )
      {
        CLSIDFromString(v159.bstrVal, &v169);
      }
      memset(&v158, 0, sizeof(v158));
      if ( ((int (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, PROPVARIANT *))v53->lpVtbl->GetValue)(
             v53,
             &PKEY_FX_EndpointEffectClsid,
             &v158) >= 0
        && v158.vt == 31 )
      {
        CLSIDFromString(v158.bstrVal, &v168);
      }
      memset(&v157, 0, sizeof(v157));
      if ( ((int (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, PROPVARIANT *))v53->lpVtbl->GetValue)(
             v53,
             &PKEY_FX_PreMixEffectClsid,
             &v157) >= 0
        && v157.vt == 31 )
      {
        CLSIDFromString(v157.bstrVal, &v167);
      }
      memset(&v156, 0, sizeof(v156));
      if ( ((int (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, PROPVARIANT *))v53->lpVtbl->GetValue)(
             v53,
             &PKEY_FX_PostMixEffectClsid,
             &v156) >= 0
        && v156.vt == 31 )
      {
        CLSIDFromString(v156.bstrVal, &v166);
      }
      memset(&v155, 0, sizeof(v155));
      if ( ((int (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, PROPVARIANT *))v53->lpVtbl->GetValue)(
             v53,
             &PKEY_FX_Offload_StreamEffectClsid,
             &v155) >= 0
        && v155.vt == 31 )
      {
        CLSIDFromString(v155.bstrVal, &v165);
      }
      memset(&v154, 0, sizeof(v154));
      if ( ((int (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, PROPVARIANT *))v53->lpVtbl->GetValue)(
             v53,
             &PKEY_FX_Offload_ModeEffectClsid,
             &v154) >= 0
        && v154.vt == 31 )
      {
        CLSIDFromString(v154.bstrVal, &v164);
      }
      memset(&v100, 0, sizeof(v100));
      if ( ((int (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, PROPVARIANT *))v53->lpVtbl->GetValue)(
             v53,
             &PKEY_FX_KeywordDetector_StreamEffectClsid,
             &v100) >= 0
        && v100.vt == 31 )
      {
        CLSIDFromString(v100.bstrVal, &v163);
      }
      memset(&v101, 0, sizeof(v101));
      if ( ((int (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, PROPVARIANT *))v53->lpVtbl->GetValue)(
             v53,
             &PKEY_FX_KeywordDetector_ModeEffectClsid,
             &v101) >= 0
        && v101.vt == 31 )
      {
        CLSIDFromString(v101.bstrVal, &v162);
      }
      memset(&v102, 0, sizeof(v102));
      if ( ((int (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, PROPVARIANT *))v53->lpVtbl->GetValue)(
             v53,
             &PKEY_FX_KeywordDetector_EndpointEffectClsid,
             &v102) >= 0
        && v102.vt == 31 )
      {
        CLSIDFromString(v102.bstrVal, &v161);
      }
      memset(&v95, 0, sizeof(v95));
      if ( ((int (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, PROPVARIANT *))v53->lpVtbl->GetValue)(
             v53,
             &PKEY_CompositeFX_StreamEffectClsid,
             &v95) >= 0
        && v95.vt == 4127
        && v95.lVal )
      {
        GetClsidsFromVar((__int64)&v95, (__int64)&v107, &v57);
      }
      memset(&v96, 0, sizeof(v96));
      if ( ((int (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, PROPVARIANT *))v53->lpVtbl->GetValue)(
             v53,
             &PKEY_CompositeFX_ModeEffectClsid,
             &v96) >= 0
        && v96.vt == 4127
        && v96.lVal )
      {
        GetClsidsFromVar((__int64)&v96, (__int64)&v105, v56);
      }
      memset(&pvar, 0, sizeof(pvar));
      if ( ((int (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, PROPVARIANT *))v53->lpVtbl->GetValue)(
             v53,
             &PKEY_CompositeFX_EndpointEffectClsid,
             &pvar) >= 0
        && pvar.vt == 4127
        && pvar.lVal )
      {
        GetClsidsFromVar((__int64)&pvar, (__int64)&v103, v55);
      }
      if ( !IsEqualGUID(&pclsid, &GUID_00000000_0000_0000_0000_000000000000)
        || !IsEqualGUID(&v169, v26)
        || !IsEqualGUID(&v168, v27)
        || !IsEqualGUID(&v167, v28)
        || !IsEqualGUID(&v166, v29)
        || !IsEqualGUID(&v165, v30)
        || !IsEqualGUID(&v164, v31)
        || !IsEqualGUID(&v163, v32)
        || !IsEqualGUID(&v162, v33)
        || !IsEqualGUID(&v161, v34)
        || (_QWORD)v107 != *((_QWORD *)&v107 + 1)
        || (_QWORD)v105 != *((_QWORD *)&v105 + 1)
        || (_QWORD)v103 != *((_QWORD *)&v103 + 1) )
      {
        v54 = 0LL;
        if ( CoCreateInstance(&CLSID_COMCatalog, 0LL, 1u, &GUID_000001e0_0000_0000_c000_000000000046, &v54) >= 0 )
        {
          v35 = (struct IPropertyStore *)v52;
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            (void **)&v88,
            0LL);
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            (void **)&v89,
            0LL);
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            (void **)&v90,
            0LL);
          v36 = v92;
          GetModuleInfo(
            v92,
            1u,
            &pclsid,
            (__int64)v54,
            (unsigned __int16 **)&v90,
            (unsigned __int16 **)&v89,
            (unsigned __int16 **)&v88,
            (bool *)&v50 + 1,
            v35);
          v37 = (struct IPropertyStore *)v52;
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            (void **)&v85,
            0LL);
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            (void **)&v86,
            0LL);
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            (void **)&v87,
            0LL);
          GetModuleInfo(
            v36,
            2u,
            &v169,
            (__int64)v54,
            (unsigned __int16 **)&v87,
            (unsigned __int16 **)&v86,
            (unsigned __int16 **)&v85,
            (bool *)&v50,
            v37);
          v38 = (struct IPropertyStore *)v52;
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            (void **)&v82,
            0LL);
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            (void **)&v83,
            0LL);
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            (void **)&v84,
            0LL);
          GetModuleInfo(
            v36,
            3u,
            &v168,
            (__int64)v54,
            (unsigned __int16 **)&v84,
            (unsigned __int16 **)&v83,
            (unsigned __int16 **)&v82,
            (bool *)&v49 + 7,
            v38);
          v39 = (struct IPropertyStore *)v52;
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            (void **)&v79,
            0LL);
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            (void **)&v80,
            0LL);
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            (void **)&v81,
            0LL);
          GetModuleInfo(
            v36,
            1u,
            &v167,
            (__int64)v54,
            (unsigned __int16 **)&v81,
            (unsigned __int16 **)&v80,
            (unsigned __int16 **)&v79,
            (bool *)&v49 + 6,
            v39);
          v40 = (struct IPropertyStore *)v52;
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            (void **)&v76,
            0LL);
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            (void **)&v77,
            0LL);
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            (void **)&v78,
            0LL);
          GetModuleInfo(
            v36,
            2u,
            &v166,
            (__int64)v54,
            (unsigned __int16 **)&v78,
            (unsigned __int16 **)&v77,
            (unsigned __int16 **)&v76,
            (bool *)&v49,
            v40);
          v41 = (struct IPropertyStore *)v52;
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            (void **)&v73,
            0LL);
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            (void **)&v74,
            0LL);
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            (void **)&v75,
            0LL);
          GetModuleInfo(
            v36,
            1u,
            &v165,
            (__int64)v54,
            (unsigned __int16 **)&v75,
            (unsigned __int16 **)&v74,
            (unsigned __int16 **)&v73,
            (bool *)&v49 + 5,
            v41);
          v42 = (struct IPropertyStore *)v52;
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            (void **)&v70,
            0LL);
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            (void **)&v71,
            0LL);
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            (void **)&v72,
            0LL);
          GetModuleInfo(
            v36,
            2u,
            &v164,
            (__int64)v54,
            (unsigned __int16 **)&v72,
            (unsigned __int16 **)&v71,
            (unsigned __int16 **)&v70,
            (bool *)&v49 + 4,
            v42);
          v43 = (struct IPropertyStore *)v52;
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            (void **)&v67,
            0LL);
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            (void **)&v68,
            0LL);
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            (void **)&v69,
            0LL);
          GetModuleInfo(
            v36,
            1u,
            &v163,
            (__int64)v54,
            (unsigned __int16 **)&v69,
            (unsigned __int16 **)&v68,
            (unsigned __int16 **)&v67,
            (bool *)&v49 + 3,
            v43);
          v44 = (struct IPropertyStore *)v52;
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            (void **)&v64,
            0LL);
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            (void **)&v65,
            0LL);
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            (void **)&v66,
            0LL);
          GetModuleInfo(
            v36,
            2u,
            &v162,
            (__int64)v54,
            (unsigned __int16 **)&v66,
            (unsigned __int16 **)&v65,
            (unsigned __int16 **)&v64,
            (bool *)&v49 + 2,
            v44);
          v45 = (struct IPropertyStore *)v52;
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            &v61,
            0LL);
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            (void **)&v62,
            0LL);
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            (void **)&v63,
            0LL);
          GetModuleInfo(
            v36,
            3u,
            &v161,
            (__int64)v54,
            (unsigned __int16 **)&v63,
            (unsigned __int16 **)&v62,
            (unsigned __int16 **)&v61,
            (bool *)&v49 + 1,
            v45);
          GetCompositeModuleInfo(v36, 1u, (__int64 *)&v107, (__int64)v54, (__int64)&v114, (struct IPropertyStore *)v52);
          GetCompositeModuleInfo(v36, 2u, (__int64 *)&v105, (__int64)v54, (__int64)&v110, (struct IPropertyStore *)v52);
          GetCompositeModuleInfo(v36, 3u, (__int64 *)&v103, (__int64)v54, (__int64)&v112, (struct IPropertyStore *)v52);
          v9 = v90;
          v10 = v89;
          v11 = v88;
          v12 = v87;
          v13 = v86;
          v14 = v85;
          v99 = v115;
          v98 = v111;
          v97 = v113;
        }
        wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>((__int64 *)&v54);
      }
      PropVariantClear(&pvar);
      PropVariantClear(&v96);
      PropVariantClear(&v95);
      PropVariantClear(&v102);
      PropVariantClear(&v101);
      PropVariantClear(&v100);
      PropVariantClear(&v154);
      PropVariantClear(&v155);
      PropVariantClear(&v156);
      PropVariantClear(&v157);
      PropVariantClear(&v158);
      PropVariantClear(&v159);
      PropVariantClear(&lpsz);
    }
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v52);
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v53);
    wil::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>>::~shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>>((__int64)v94);
    v15 = v84;
  }
  v46 = AudioDgTelemetryProvider::Provider();
  if ( *(_DWORD *)v46 > 4u
    && (*((_QWORD *)v46 + 2) & 0x400000000000LL) != 0
    && (*((_QWORD *)v46 + 3) & 0x400000000000LL) == *((_QWORD *)v46 + 3) )
  {
    *(_QWORD *)&v100.vt = v112;
    v100.lVal = (unsigned __int16)(WORD4(v112) - v112);
    *(_QWORD *)&v101.vt = v55;
    v101.lVal = 2;
    *(_QWORD *)&v102.vt = v110;
    v102.lVal = (unsigned __int16)(WORD4(v110) - v110);
    *(_QWORD *)&v95.vt = v56;
    v95.lVal = 2;
    *(_QWORD *)&v96.vt = v114;
    v96.lVal = (unsigned __int16)(WORD4(v114) - v114);
    *(_QWORD *)&pvar.vt = &v57;
    pvar.lVal = 2;
    v54 = v61;
    v53 = v62;
    v52 = v63;
    v141 = (__int64)&v161;
    v142 = v64;
    v143 = v65;
    v144 = v66;
    v148 = (__int64)&v162;
    v147 = v67;
    v140 = v68;
    v145 = v69;
    v146 = (__int64)&v163;
    v137 = v70;
    v149 = v71;
    v150 = v72;
    v151 = (__int64)&v164;
    v153 = v73;
    v116 = v74;
    v117 = v75;
    v118 = (__int64)&v165;
    v119 = v76;
    v120 = v77;
    v121 = v78;
    v122 = (__int64)&v166;
    v123 = v79;
    v124 = v80;
    v125 = v81;
    v126 = (__int64)&v167;
    v127 = v82;
    v128 = v83;
    v129 = v15;
    v130 = (__int64)&v168;
    v131 = v14;
    v132 = v13;
    v133 = v12;
    v134 = (__int64)&v169;
    v135 = v11;
    v136 = v10;
    v152 = v9;
    p_pclsid = (__int64)&pclsid;
    if ( (_QWORD)v109 )
    {
      v48 = *(_QWORD *)v109;
    }
    else
    {
      v48 = 0LL;
    }
    v139 = v48;
    v94[0] = 2048LL;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>,_tlgWrapperByRef<16>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>,_tlgWrapperByRef<16>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>,_tlgWrapperByRef<16>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>,_tlgWrapperByRef<16>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>,_tlgWrapperByRef<16>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>,_tlgWrapperByRef<16>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>,_tlgWrapperByRef<16>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>,_tlgWrapperByRef<16>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>,_tlgWrapperByRef<16>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperPtrSize>(
      (__int64)v46,
      (unsigned __int8 *)dword_1400B434D,
      (__int64)v46,
      v47,
      (__int64)v94,
      (void **)&v139,
      (void **)&v92,
      (__int64 *)&v91,
      &p_pclsid,
      (void **)&v152,
      (void **)&v136,
      (void **)&v135,
      (__int64)&v50 + 1,
      &v134,
      (void **)&v133,
      (void **)&v132,
      (void **)&v131,
      (__int64)&v50,
      &v130,
      (void **)&v129,
      (void **)&v128,
      (void **)&v127,
      (__int64)&v49 + 7,
      &v126,
      (void **)&v125,
      (void **)&v124,
      (void **)&v123,
      (__int64)&v49 + 6,
      &v122,
      (void **)&v121,
      (void **)&v120,
      (void **)&v119,
      (__int64)&v49,
      &v118,
      (void **)&v117,
      (void **)&v116,
      (void **)&v153,
      (__int64)&v49 + 5,
      &v151,
      (void **)&v150,
      (void **)&v149,
      (void **)&v137,
      (__int64)&v49 + 4,
      &v146,
      (void **)&v145,
      (void **)&v140,
      (void **)&v147,
      (__int64)&v49 + 3,
      &v148,
      (void **)&v144,
      (void **)&v143,
      (void **)&v142,
      (__int64)&v49 + 2,
      &v141,
      (void **)&v52,
      (void **)&v53,
      &v54,
      (__int64)&v49 + 1,
      (__int64 *)&pvar,
      (__int64 *)&v96,
      (__int64 *)&v95,
      (__int64 *)&v102,
      (__int64 *)&v101);
  }
  wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>((__int64 *)&v58);
  wil::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>>::~shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>>((__int64)&v109);
  if ( (_QWORD)v112 )
  {
    std::_Deallocate<16,0>((void *)v112, v97 - v112);
  }
  if ( (_QWORD)v103 )
  {
    std::_Deallocate<16,0>((void *)v103, (v104 - v103) & 0xFFFFFFFFFFFFFFF0uLL);
  }
  if ( (_QWORD)v110 )
  {
    std::_Deallocate<16,0>((void *)v110, v98 - v110);
  }
  if ( (_QWORD)v105 )
  {
    std::_Deallocate<16,0>((void *)v105, (v106 - v105) & 0xFFFFFFFFFFFFFFF0uLL);
  }
  if ( (_QWORD)v114 )
  {
    std::_Deallocate<16,0>((void *)v114, v99 - v114);
  }
  if ( (_QWORD)v107 )
  {
    std::_Deallocate<16,0>((void *)v107, (v108 - v107) & 0xFFFFFFFFFFFFFFF0uLL);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v61);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v62);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v63);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v64);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v65);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v66);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v67);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v68);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v69);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v70);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v71);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v72);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v73);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v74);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v75);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v76);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v77);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v78);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v79);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v80);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v81);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v82);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v83);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v84);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v85);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v86);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v87);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v88);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v89);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v90);
  wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>((__int64 *)&v59);
  wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>((__int64 *)&ppv);
  if ( v51 )
  {
    CoUninitialize();
  }
  return 0LL;
}
