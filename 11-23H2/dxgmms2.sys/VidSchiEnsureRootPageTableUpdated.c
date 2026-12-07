/*
 * XREFs of VidSchiEnsureRootPageTableUpdated
 * Callers:
 *     VidSchiSuspendResumeHwContext
 *     VidSchSubmitCommandToHwQueue
 * Callees:
 *     ?DdiSetRootPageTable@ADAPTER_RENDER@@QEAAXPEAU_DXGKARG_SETROOTPAGETABLE@@@Z
 *     ?GetPageDirectoryData@VIDMM_PROCESS@@QEAAXKIPEA_KPEAI10@Z
 *     ?RecordVaPagingHistorySetPageDirectory@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_PROCESS@@PEAU_DXGKARG_SETROOTPAGETABLE@@PEAX@Z
 *     __security_check_cookie
 *     Feature_DxgkGpuVaIoMmu__private_IsEnabledDeviceUsage
 */

void __fastcall VidSchiEnsureRootPageTableUpdated(unsigned __int64 *a1)
{
  unsigned __int64 v1; // rdi
  unsigned __int64 v3; // r15
  __int64 v4; // rsi
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rdi
  VIDMM_PROCESS *v8; // rdi
  unsigned int v9; // edx
  bool v10; // zf
  DXGK_MULTIPLANE_OVERLAY_PLANE3 **ppPlanes; // rcx
  unsigned int v12; // [rsp+40h] [rbp-40h] BYREF
  unsigned int v13; // [rsp+44h] [rbp-3Ch] BYREF
  unsigned __int64 v14; // [rsp+48h] [rbp-38h] BYREF
  unsigned __int64 v15; // [rsp+50h] [rbp-30h] BYREF
  struct _DXGKARG_SETVIDPNSOURCEADDRESSWITHMULTIPLANEOVERLAY3 var28; // [rsp+58h] [rbp-28h] BYREF

  v1 = a1[1];
  v3 = a1[2];
  v4 = *(_QWORD *)(v1 + 32);
  if ( !(unsigned int)Feature_DxgkGpuVaIoMmu__private_IsEnabledDeviceUsage() || (*(_DWORD *)(v3 + 12) & 0x10) != 0 )
  {
    ExAcquirePushLockExclusiveEx(a1 + 31, 0);
    v5 = *(_QWORD *)(v1 + 40);
    v14 = 0LL;
    v13 = 0;
    v15 = 0LL;
    v6 = *(_QWORD *)(v5 + 8);
    v12 = 0;
    v7 = *(_QWORD *)(v6 + 64);
    if ( v7 )
    {
      v8 = *(VIDMM_PROCESS **)(v7 + 8);
      if ( v8 )
      {
        VIDMM_PROCESS::GetPageDirectoryData(
          v8,
          *(_DWORD *)(*(_QWORD *)(v4 + 16) + 240LL),
          *(unsigned __int16 *)(v3 + 6),
          &v14,
          &v12,
          &v13,
          &v15);
        if ( a1[32] != v14 )
        {
          v9 = v12;
          if ( v12 )
          {
            var28.PlaneCount = 0;
            HIDWORD(var28.pPostComposition) = 0;
            v10 = (a1[7] & 0x1000) == 0;
            ppPlanes = (DXGK_MULTIPLANE_OVERLAY_PLANE3 **)v15;
            a1[32] = v14;
            *(_QWORD *)&var28.VidPnSourceId = a1[6];
            var28.OutputFlags.Value = v13;
            var28.ppPlanes = ppPlanes;
            LODWORD(var28.pPostComposition) = v9;
            if ( v10 )
            {
              ADAPTER_RENDER::DdiSetRootPageTable(*(ADAPTER_RENDER **)(v4 + 8), &var28);
              ppPlanes = var28.ppPlanes;
            }
            a1[33] = (unsigned __int64)ppPlanes;
            VIDMM_GLOBAL::RecordVaPagingHistorySetPageDirectory(
              *(VIDMM_GLOBAL **)(*(_QWORD *)(v4 + 8) + 768LL),
              v8,
              (struct _DXGKARG_SETROOTPAGETABLE *)&var28,
              a1);
          }
        }
      }
    }
    ExReleasePushLockExclusiveEx(a1 + 31, 0);
  }
}
