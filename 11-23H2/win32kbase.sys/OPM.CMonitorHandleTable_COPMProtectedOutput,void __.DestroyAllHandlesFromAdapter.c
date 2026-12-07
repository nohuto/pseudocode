/*
 * XREFs of ?DestroyAllHandlesFromAdapter@?$CMonitorHandleTable@VCOPMProtectedOutput@@PEAX@OPM@@QEAAXPEAU_LUID@@PEAVCMutex@2@@Z
 * Callers:
 *     DrvCleanupGraphicsDevices
 *     OPMDestroyAllProtectedOutputs
 * Callees:
 *     ??0CAutoMutex@OPM@@QEAA@PEAVCMutex@1@@Z
 *     ??1?$CList@VCOPMProtectedOutput@@@OPM@@QEAA@XZ
 *     ??1CAutoMutex@OPM@@QEAA@XZ
 *     ?AddElement@?$CList@VCOPMProtectedOutput@@@OPM@@QEAAJPEAVCOPMProtectedOutput@@PEAK@Z
 *     ?DestroyHandleInternal@?$CMonitorHandleTable@VCOPMProtectedOutput@@PEAX@OPM@@AEAAJPEAVCOPMProtectedOutput@@KPEAVCMutex@2@@Z
 *     ?GetElement@?$CList@VCOPMProtectedOutput@@@OPM@@QEAAJKPEAPEAVCOPMProtectedOutput@@@Z
 *     ?GetFirstElementIndex@?$CList@VCOPMProtectedOutput@@@OPM@@QEAAEPEAK@Z
 *     ?GetNextElementIndex@?$CList@VCOPMProtectedOutput@@@OPM@@QEAAEKPEAK@Z
 *     Feature_1751583034__private_IsEnabledDeviceUsage
 */

void __fastcall OPM::CMonitorHandleTable<COPMProtectedOutput,void *>::DestroyAllHandlesFromAdapter(
        __int64 a1,
        _DWORD *a2,
        void **a3)
{
  char j; // al
  char i; // al
  __int64 v8; // rdx
  __int64 v9; // [rsp+20h] [rbp-20h] BYREF
  _KMUTANT **v10; // [rsp+28h] [rbp-18h] BYREF
  __int64 v11; // [rsp+30h] [rbp-10h] BYREF
  int v12; // [rsp+38h] [rbp-8h]
  int v13; // [rsp+3Ch] [rbp-4h]
  unsigned int v14; // [rsp+68h] [rbp+28h] BYREF

  v14 = 0;
  v9 = 0LL;
  if ( (unsigned int)Feature_1751583034__private_IsEnabledDeviceUsage() )
  {
    v11 = 0LL;
    v12 = 0;
    v13 = 0;
    OPM::CAutoMutex::CAutoMutex((OPM::CAutoMutex *)&v10, a3);
    for ( i = OPM::CList<COPMProtectedOutput>::GetFirstElementIndex(a1, &v14);
          i;
          i = OPM::CList<COPMProtectedOutput>::GetNextElementIndex((__int64 *)a1, v14, &v14) )
    {
      v9 = 0LL;
      OPM::CList<COPMProtectedOutput>::GetElement(a1, v14, &v9);
      v8 = v9;
      if ( !a2 || *(_DWORD *)(v9 + 64) == *a2 && *(_DWORD *)(v9 + 68) == a2[1] )
      {
        LODWORD(v9) = 0;
        if ( (int)OPM::CList<COPMProtectedOutput>::AddElement((__int64)&v11, v8, &v9) >= 0 )
        {
          *(_QWORD *)(*(_QWORD *)a1 + 8LL * v14) = 0LL;
          --*(_DWORD *)(a1 + 8);
        }
      }
    }
    OPM::CAutoMutex::~CAutoMutex(&v10);
    OPM::CList<COPMProtectedOutput>::~CList<COPMProtectedOutput>((__int64)&v11);
  }
  else
  {
    for ( j = OPM::CList<COPMProtectedOutput>::GetFirstElementIndex(a1, &v14);
          j;
          j = OPM::CList<COPMProtectedOutput>::GetNextElementIndex((__int64 *)a1, v14, &v14) )
    {
      OPM::CList<COPMProtectedOutput>::GetElement(a1, v14, &v9);
      if ( !a2 || *(_DWORD *)(v9 + 64) == *a2 && *(_DWORD *)(v9 + 68) == a2[1] )
      {
        OPM::CMonitorHandleTable<COPMProtectedOutput,void *>::DestroyHandleInternal(a1, v9, v14, a3);
        v9 = 0LL;
      }
    }
  }
}
