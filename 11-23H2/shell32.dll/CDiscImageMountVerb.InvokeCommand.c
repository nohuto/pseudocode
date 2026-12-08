/*
 * XREFs of ?InvokeCommand@CDiscImageMountVerb@@AEAAJPEAUIShellItemArray@@@Z
 * Callers:
 *     ?Execute@CDiscImageMountVerb@@UEAAJXZ
 *     ?Invoke@CDiscImageMountVerb@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z
 * Callees:
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z
 *     ?Fire_ExplorerTelemetryFromSiteWithShellItemArray@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItemArray@@@Z
 *     ?IUnknown_GetParentWindow@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z
 *     ?SafeReleaseMarshalInterface@@YAXPEAPEAUIStream@@@Z
 *     ?SHCopyItemArrayConvertLinksToTargets@@YAJPEAUIShellItemArray@@PEAUIUnknown@@_NW4ARRAY_LINK_RESOLUTION_BEHAVIOR@@PEAPEAU1@@Z
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDiscImageMountVerb::InvokeCommand(
        CDiscImageMountVerb *this,
        struct IShellItemArray *a2,
        __int64 a3)
{
  int v5; // edi
  __int64 v6; // r8
  void *v7; // rcx
  LPSTREAM *Ptr; // rbx
  LPUNKNOWN pUnk; // [rsp+30h] [rbp-28h] BYREF
  _EVENT_DATA_DESCRIPTOR ppStm; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer((__int64)this, &Shell32_DiscImage_MountVerb_Start, a3, 1u, &ppStm);
  }
  pUnk = 0LL;
  v5 = SHCopyItemArrayConvertLinksToTargets(a2, *((_QWORD *)this + 1), a3, 3, (struct IShellItemArray **)&pUnk);
  if ( v5 >= 0 )
  {
    Fire_ExplorerTelemetryFromSiteWithShellItemArray(
      *((IUnknown **)this + 1),
      15488,
      v6,
      (struct IShellItemArray *)pUnk);
    v5 = CTLocalAllocPolicy::Alloc(v7, 64, 0x10uLL, (void **)&ppStm);
    if ( v5 >= 0 )
    {
      Ptr = (LPSTREAM *)ppStm.Ptr;
      IUnknown_GetParentWindow(*((struct IUnknown **)this + 1), (HWND *)(ppStm.Ptr + 8));
      v5 = CoMarshalInterThreadInterfaceInStream(&GUID_b63ea76d_1f85_456f_a19c_48159efa858b, pUnk, Ptr);
      if ( v5 >= 0 )
      {
        if ( SHCreateThread((LPTHREAD_START_ROUTINE)MountThreadProc, Ptr, 0xCu, 0LL) )
        {
          Ptr = 0LL;
        }
        else
        {
          SafeReleaseMarshalInterface(Ptr);
        }
      }
      LocalFree(Ptr);
    }
  }
  if ( v5 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1181LL,
      (__int64)"shell\\shell32\\discimagemount.cpp",
      (const char *)(unsigned int)v5);
  }
  ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>((__int64 *)&pUnk);
  return 0LL;
}
