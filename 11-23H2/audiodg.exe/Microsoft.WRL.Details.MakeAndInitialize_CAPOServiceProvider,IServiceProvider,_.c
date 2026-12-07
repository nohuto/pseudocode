/*
 * XREFs of ??$MakeAndInitialize@VCAPOServiceProvider@@UIServiceProvider@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIServiceProvider@@@Z
 * Callers:
 *     ?GetServiceProviderForAPO@CAPOProcessingHost@@UEAAJPEAUIAudioProcessingObject@@PEAPEAUIServiceProvider@@@Z
 * Callees:
 *     ??0CAPOServiceProvider@@QEAA@XZ
 *     ??1?$ComPtr@VCCPAudioHistoryControl@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$MakeAllocator@VGraphStreamingResourceManager@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CAPOServiceProvider,IServiceProvider,>(_QWORD *a1)
{
  void *v2; // rax
  GUID *v3; // rdi
  HRESULT Guid; // eax
  unsigned __int32 v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  void *v8; // [rsp+30h] [rbp+8h] BYREF
  GUID *v9; // [rsp+38h] [rbp+10h] BYREF

  *a1 = 0LL;
  v2 = operator new(104LL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v2;
  if ( v2 )
  {
    v3 = (GUID *)CAPOServiceProvider::CAPOServiceProvider((CAPOServiceProvider *)v2);
    v9 = v3;
    v8 = 0LL;
    Guid = CoCreateGuid(v3 + 2);
    v5 = Guid;
    if ( Guid < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        14LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\aposerviceprovider.cpp",
        (const char *)(unsigned int)Guid);
      Microsoft::WRL::ComPtr<CCPAudioHistoryControl>::~ComPtr<CCPAudioHistoryControl>(&v9);
      Microsoft::WRL::Details::MakeAllocator<GraphStreamingResourceManager>::~MakeAllocator<GraphStreamingResourceManager>(&v8);
    }
    else
    {
      v5 = (**(__int64 (__fastcall ***)(GUID *, GUID *, _QWORD *))&v3->Data1)(
             v3,
             &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
             a1);
      (*(void (__fastcall **)(GUID *))(*(_QWORD *)&v3->Data1 + 16LL))(v3);
    }
    return v5;
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<GraphStreamingResourceManager>::~MakeAllocator<GraphStreamingResourceManager>(&v8);
    return 2147942414LL;
  }
}
