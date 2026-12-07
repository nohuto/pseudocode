/*
 * XREFs of ?DestroyHandlesOwnedByProcess@?$CMonitorHandleTable@VCPhysicalMonitorHandle@@PEAX@OPM@@QEAAXPEAXPEAVCMutex@2@@Z
 * Callers:
 *     MonitorAPIProcessTerminating
 * Callees:
 *     ??1?$CList@VCPhysicalMonitorHandle@@@OPM@@QEAA@XZ
 *     ?AddElement@?$CList@VCPhysicalMonitorHandle@@@OPM@@QEAAJPEAVCPhysicalMonitorHandle@@PEAK@Z
 *     ?GetElement@?$CList@VCPhysicalMonitorHandle@@@OPM@@QEAAJKPEAPEAVCPhysicalMonitorHandle@@@Z
 *     ?GetNextElementIndex@?$CList@VCPhysicalMonitorHandle@@@OPM@@QEAAEKPEAK@Z
 */

__int64 __fastcall OPM::CMonitorHandleTable<CPhysicalMonitorHandle,void *>::DestroyHandlesOwnedByProcess(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  unsigned int v3; // edi
  unsigned int i; // edx
  __int64 v8; // [rsp+20h] [rbp-20h] BYREF
  _BYTE v9[8]; // [rsp+28h] [rbp-18h] BYREF
  __int64 v10; // [rsp+30h] [rbp-10h] BYREF
  int v11; // [rsp+38h] [rbp-8h]
  int v12; // [rsp+3Ch] [rbp-4h]
  unsigned int v13; // [rsp+60h] [rbp+20h] BYREF
  int v14; // [rsp+78h] [rbp+38h] BYREF

  v3 = 0;
  v10 = 0LL;
  v11 = 0;
  v12 = 0;
  v13 = 0;
  OPM::CAutoMutex::CAutoMutex((__int64)v9, a3);
  if ( *(_DWORD *)(a1 + 8) )
  {
    if ( **(_QWORD **)a1 )
    {
      goto LABEL_6;
    }
    for ( i = 0; OPM::CList<CPhysicalMonitorHandle>::GetNextElementIndex((__int64 *)a1, i, &v13); i = v3 )
    {
      v3 = v13;
LABEL_6:
      v8 = 0LL;
      OPM::CList<CPhysicalMonitorHandle>::GetElement(a1, v3, &v8);
      if ( (unsigned __int8)OPM::CMonitorPDO::DoesProcessOwnProtectedOutput(v8, a2) )
      {
        v14 = 0;
        if ( (int)OPM::CList<CPhysicalMonitorHandle>::AddElement((__int64)&v10, v8, &v14) >= 0 )
        {
          *(_QWORD *)(*(_QWORD *)a1 + 8LL * v3) = 0LL;
          --*(_DWORD *)(a1 + 8);
        }
      }
    }
  }
  OPM::CAutoMutex::~CAutoMutex((__int64)v9);
  return OPM::CList<CPhysicalMonitorHandle>::~CList<CPhysicalMonitorHandle>((__int64)&v10);
}
