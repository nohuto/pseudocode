/*
 * XREFs of ?Join@BaseBamoConnectionImpl@BamoImpl@Microsoft@@QEAAJPEAUIMessageSession@@PEAUIMessagePort@@UMsgScopeID@@PEBG_N@Z
 * Callers:
 *     ?JoinConversationAsServer@BaseBamoConnection@Bamo@Microsoft@@QEAAJPEAUIMessageSession@@PEAUIMessagePort@@UMsgScopeID@@PEBG@Z
 * Callees:
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z
 *     ??0InternalLock@BamoImpl@Microsoft@@QEAA@PEAVConnectionIndirector@12@@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1InternalLock@BamoImpl@Microsoft@@QEAA@XZ
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?FreeProcessHeap@details@wil@@YAXPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall Microsoft::BamoImpl::BaseBamoConnectionImpl::Join(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4,
        unsigned __int16 *a5)
{
  int v9; // eax
  const char *v10; // r9
  unsigned __int64 v11; // r14
  int v12; // eax
  __int64 (__fastcall *v13)(__int64, wil::details *, unsigned __int16 *, __int64); // r14
  int v14; // eax
  unsigned int v15; // r14d
  __int64 v16; // rcx
  __int64 v17; // rcx
  int ConversationHost; // eax
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 (__fastcall *v21)(__int64, __int64); // r15
  int v22; // eax
  int v23; // eax
  __int64 v24; // rcx
  __int64 v25; // r14
  __int64 v26; // rdx
  __int64 v27; // r8
  const char *v28; // r9
  void *v29; // rdx
  void *v31; // rdx
  __int64 v32; // rdx
  __int64 v33; // r8
  const char *v34; // r9
  void *v35; // rdx
  int v36; // [rsp+20h] [rbp-69h]
  wil::details *v37; // [rsp+68h] [rbp-21h] BYREF
  unsigned __int64 v38; // [rsp+70h] [rbp-19h] BYREF
  int v39; // [rsp+78h] [rbp-11h]
  unsigned __int16 v40[8]; // [rsp+80h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+4Fh]

  if ( *(_QWORD *)(a1 + 64) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      372LL,
      (__int64)"g:\\os\\tools\\BamoCodegen\\Inc\\BamoConnection.inl",
      a4);
  }
  if ( *(_BYTE *)(a1 + 218) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      380LL,
      (__int64)"g:\\os\\tools\\BamoCodegen\\Inc\\BamoConnection.inl",
      a4);
  }
  *(_QWORD *)v40 = *(_QWORD *)L"_BAMO";
  *(_DWORD *)&v40[4] = *(_DWORD *)L"O";
  v9 = StringCchLengthW(a5, 0x7FFFFFFFLL, &v38);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      400LL,
      (__int64)"g:\\os\\tools\\BamoCodegen\\Inc\\BamoConnection.inl",
      (const char *)(unsigned int)v9,
      v36);
  }
  v11 = v38;
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &v37,
    (char *)a5,
    v38 + 6,
    v10);
  if ( v37 )
  {
    v12 = StringCchCatW((unsigned __int16 *)v37, v11 + 6, v40);
    if ( v12 < 0 )
    {
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        406LL,
        (__int64)"g:\\os\\tools\\BamoCodegen\\Inc\\BamoConnection.inl",
        (const char *)(unsigned int)v12,
        v36);
    }
    Microsoft::BamoImpl::InternalLock::InternalLock(
      (Microsoft::BamoImpl::BamoImplObject **)&v38,
      *(struct Microsoft::BamoImpl::ConnectionIndirector **)(a1 + 96));
    v13 = *(__int64 (__fastcall **)(__int64, wil::details *, unsigned __int16 *, __int64))(*(_QWORD *)a2 + 296LL);
    *(_OWORD *)v40 = *(_OWORD *)a4;
    v14 = v13(a2, v37, a5, a3);
    v15 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        435LL,
        (__int64)"g:\\os\\tools\\BamoCodegen\\Inc\\BamoConnection.inl",
        (const char *)(unsigned int)v14);
      Microsoft::BamoImpl::InternalLock::~InternalLock((Microsoft::BamoImpl::BamoImplObject **)&v38, v32, v33, v34);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(
        &v37,
        v35);
      return v15;
    }
    else
    {
      v16 = *(_QWORD *)(a1 + 80);
      *(_QWORD *)(a1 + 80) = 0LL;
      if ( v16 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
      }
      v17 = *(_QWORD *)(a1 + 72);
      *(_QWORD *)(a1 + 72) = 0LL;
      if ( v17 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
      }
      ConversationHost = CoreUICallCreateConversationHost(a2, 0LL, a1 + 72, a1 + 80);
      if ( ConversationHost < 0 )
      {
        wil::details::in1diag3::FailFast_Hr(
          retaddr,
          476LL,
          (__int64)"g:\\os\\tools\\BamoCodegen\\Inc\\BamoConnection.inl",
          (const char *)(unsigned int)ConversationHost,
          (int)v40);
      }
      v19 = *(_QWORD *)a2;
      v20 = *(_QWORD *)(a1 + 56);
      *(_QWORD *)(a1 + 56) = 0LL;
      v21 = *(__int64 (__fastcall **)(__int64, __int64))(v19 + 40);
      if ( v20 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
      }
      v22 = v21(a2, a1 + 56);
      if ( v22 < 0 )
      {
        wil::details::in1diag3::FailFast_Hr(
          retaddr,
          483LL,
          (__int64)"g:\\os\\tools\\BamoCodegen\\Inc\\BamoConnection.inl",
          (const char *)(unsigned int)v22,
          (int)v40);
      }
      v23 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 56) + 80LL))(*(_QWORD *)(a1 + 56), a1 + 24);
      if ( v23 < 0 )
      {
        wil::details::in1diag3::FailFast_Hr(
          retaddr,
          485LL,
          (__int64)"g:\\os\\tools\\BamoCodegen\\Inc\\BamoConnection.inl",
          (const char *)(unsigned int)v23,
          (int)v40);
      }
      *(_DWORD *)(a1 + 28) = v39;
      v24 = *(_QWORD *)(a1 + 64);
      *(_QWORD *)(a1 + 64) = 0LL;
      if ( v24 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
      }
      v25 = *(_QWORD *)(a1 + 48);
      *(_QWORD *)(a1 + 48) = a2;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
      if ( v25 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
      }
      Microsoft::BamoImpl::InternalLock::~InternalLock((Microsoft::BamoImpl::BamoImplObject **)&v38, v26, v27, v28);
      wil::details::FreeProcessHeap(v37, v29);
      return 0LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      404LL,
      (__int64)"g:\\os\\tools\\BamoCodegen\\Inc\\BamoConnection.inl",
      (const char *)0x8007000ELL);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(
      &v37,
      v31);
    return 2147942414LL;
  }
}
