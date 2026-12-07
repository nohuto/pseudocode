/*
 * XREFs of DxgkOpenBundleObjectNtHandleFromName
 * Callers:
 *     <none>
 * Callees:
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkOpenBundleObjectNtHandleFromName(ULONG64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // r8
  ULONG64 v5; // rax
  int v6; // ebx
  _QWORD *v7; // r8
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v11; // [rsp+20h] [rbp-58h]
  int v12; // [rsp+40h] [rbp-38h] BYREF
  __int64 v13; // [rsp+48h] [rbp-30h]
  char v14; // [rsp+50h] [rbp-28h]
  __int128 v15; // [rsp+58h] [rbp-20h]
  __int64 v16; // [rsp+68h] [rbp-10h]
  __int64 v17; // [rsp+88h] [rbp+10h] BYREF

  v12 = -1;
  v13 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v14 = 1;
    v12 = 2205;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2205);
    }
  }
  else
  {
    v14 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v12, 2205);
  v5 = a1;
  if ( a1 >= MmUserProbeAddress )
  {
    v5 = MmUserProbeAddress;
  }
  v15 = *(_OWORD *)v5;
  v16 = *(_QWORD *)(v5 + 16);
  v17 = 0LL;
  LODWORD(v11) = v15;
  LOBYTE(v4) = 1;
  v6 = ObOpenObjectByName(
         *((__int64 *)&v15 + 1),
         (__int64)g_pDxgkSharedBundleObjectType,
         v4,
         0LL,
         v11,
         0LL,
         (__int64)&v17);
  if ( v6 >= 0 )
  {
    v7 = (_QWORD *)(a1 + 16);
    if ( a1 + 16 >= MmUserProbeAddress )
    {
      v7 = (_QWORD *)MmUserProbeAddress;
    }
    *v7 = v17;
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v12);
  if ( v14 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v8, &EventProfilerExit, v9, v12);
  }
  return (unsigned int)v6;
}
