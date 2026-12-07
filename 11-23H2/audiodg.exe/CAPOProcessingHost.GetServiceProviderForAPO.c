/*
 * XREFs of ?GetServiceProviderForAPO@CAPOProcessingHost@@UEAAJPEAUIAudioProcessingObject@@PEAPEAUIServiceProvider@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$find@X@?$_Hash@V?$_Umap_traits@PEAUIAudioProcessingObject@@V?$com_ptr_t@VCAPOProcessingHostObject@@Uerr_returncode_policy@wil@@@wil@@V?$_Uhash_compare@PEAUIAudioProcessingObject@@U?$hash@PEAUIAudioProcessingObject@@@std@@U?$equal_to@PEAUIAudioProcessingObject@@@3@@std@@V?$allocator@U?$pair@QEAUIAudioProcessingObject@@V?$com_ptr_t@VCAPOProcessingHostObject@@Uerr_returncode_policy@wil@@@wil@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUIAudioProcessingObject@@V?$com_ptr_t@VCAPOProcessingHostObject@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@@std@@@1@AEBQEAUIAudioProcessingObject@@@Z
 *     ??$MakeAndInitialize@VCAPOServiceProvider@@UIServiceProvider@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIServiceProvider@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAPOProcessingHost::GetServiceProviderForAPO(
        CAPOProcessingHost *this,
        struct IAudioProcessingObject *a2,
        struct IServiceProvider **a3)
{
  _RTL_CRITICAL_SECTION *v5; // rdi
  __int64 v6; // rbx
  int v7; // eax
  unsigned int v8; // esi
  struct IServiceProvider *v9; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v12; // [rsp+40h] [rbp+8h] BYREF
  struct IAudioProcessingObject *v13; // [rsp+48h] [rbp+10h] BYREF

  v13 = a2;
  v5 = (_RTL_CRITICAL_SECTION *)((char *)this + 144);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 144));
  std::_Hash<std::_Umap_traits<IAudioProcessingObject *,wil::com_ptr_t<CAPOProcessingHostObject,wil::err_returncode_policy>,std::_Uhash_compare<IAudioProcessingObject *,std::hash<IAudioProcessingObject *>,std::equal_to<IAudioProcessingObject *>>,std::allocator<std::pair<IAudioProcessingObject * const,wil::com_ptr_t<CAPOProcessingHostObject,wil::err_returncode_policy>>>,0>>::find<void>(
    (_QWORD *)this + 23,
    &v12,
    (const unsigned __int8 *)&v13);
  if ( v12 == *((_QWORD *)this + 24) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      141LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\apoprocessinghost.cpp",
      (const char *)0x80070490LL);
    if ( v5 )
    {
      LeaveCriticalSection(v5);
    }
    return 2147943568LL;
  }
  else
  {
    v6 = *(_QWORD *)(v12 + 24);
    if ( *(_QWORD *)(v6 + 16)
      || (*(_QWORD *)(v6 + 16) = 0LL,
          v7 = Microsoft::WRL::Details::MakeAndInitialize<CAPOServiceProvider,IServiceProvider,>((_QWORD *)(v6 + 16)),
          v8 = v7,
          v7 >= 0) )
    {
      v9 = *(struct IServiceProvider **)(v6 + 16);
      *a3 = v9;
      ((void (__fastcall *)(struct IServiceProvider *))v9->lpVtbl->AddRef)(v9);
      if ( v5 )
      {
        LeaveCriticalSection(v5);
      }
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        76LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\apoprocessinghostobject.cpp",
        (const char *)(unsigned int)v7);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        143LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\apoprocessinghost.cpp",
        (const char *)v8);
      if ( v5 )
      {
        LeaveCriticalSection(v5);
      }
      return v8;
    }
  }
}
