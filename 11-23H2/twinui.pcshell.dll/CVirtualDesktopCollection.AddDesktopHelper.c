/*
 * XREFs of ?AddDesktopHelper@CVirtualDesktopCollection@@AEAAJPEAUIVirtualDesktop@@@Z
 * Callers:
 *     ?_AddDesktop@CVirtualDesktopCollection@@AEAAJPEAUIVirtualDesktop@@@Z
 *     ?AddRemoteDesktop@CVirtualDesktopCollection@@UEAAJPEAUHSTRING__@@PEAPEAUIVirtualDesktop@@@Z
 * Callees:
 *     ??$?0UIVirtualDesktop@@@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@QEAA@PEAUIVirtualDesktop@@@Z
 *     ??1?$ComPtr@UIShellRotationManager@@@WRL@Microsoft@@QEAA@XZ
 *     ?Add@?$CTSimpleArray@V?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@@@VComPtrCompareHelper@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@@@@@QEAAJ$$QEAV?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@PEA_K@Z
 *     ?IsRemote@CVirtualDesktopCollection@@AEAAJPEAUIVirtualDesktop@@PEAH@Z
 *     ?RecalculateCopyOfAllDesktops@CVirtualDesktopCollection@@AEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CVirtualDesktopCollection::AddDesktopHelper(
        CVirtualDesktopCollection *this,
        __int64 (__fastcall ***a2)(struct IVirtualDesktop *, GUID *, CVirtualDesktopCollection **))
{
  void *v4; // r8
  int v5; // ebx
  __int64 v6; // rdx
  void *v8; // r8
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v10; // [rsp+40h] [rbp+18h] BYREF
  __int64 v11; // [rsp+48h] [rbp+20h] BYREF

  v10 = 0;
  if ( (int)CVirtualDesktopCollection::IsRemote(this, a2, &v10) >= 0 && v10 )
  {
    Microsoft::WRL::ComPtr<IVirtualDesktop>::ComPtr<IVirtualDesktop>(&v11, (__int64)a2);
    v5 = CTSimpleArray<Microsoft::WRL::ComPtr<IVirtualDesktop>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IVirtualDesktop>>,ComPtrCompareHelper,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IVirtualDesktop>>>::Add(
           (_QWORD *)this + 10,
           &v11,
           v4);
    Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>(&v11);
    if ( v5 < 0 )
    {
      v6 = 341LL;
LABEL_5:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v6,
        (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcollection.cpp",
        (const char *)(unsigned int)v5);
      return (unsigned int)v5;
    }
  }
  else
  {
    Microsoft::WRL::ComPtr<IVirtualDesktop>::ComPtr<IVirtualDesktop>(&v11, (__int64)a2);
    v5 = CTSimpleArray<Microsoft::WRL::ComPtr<IVirtualDesktop>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IVirtualDesktop>>,ComPtrCompareHelper,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IVirtualDesktop>>>::Add(
           (_QWORD *)this + 6,
           &v11,
           v8);
    Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>(&v11);
    if ( v5 < 0 )
    {
      v6 = 346LL;
      goto LABEL_5;
    }
  }
  CVirtualDesktopCollection::RecalculateCopyOfAllDesktops(this);
  return 0LL;
}
