/*
 * XREFs of ?Initialize@CDataStoreObject@@MEAAKXZ @ 0x1400292C0
 * Callers:
 *     ?Initialize@CGlobalStore@@UEAAKXZ @ 0x140026CE0 (-Initialize@CGlobalStore@@UEAAKXZ.c)
 *     ?Initialize@CUser@@QEAAKPEAVCGlobalStore@@PEAVCSession@@H@Z @ 0x1400282FC (-Initialize@CUser@@QEAAKPEAVCGlobalStore@@PEAVCSession@@H@Z.c)
 *     ?Initialize@CMachine@@UEAAKXZ @ 0x140028350 (-Initialize@CMachine@@UEAAKXZ.c)
 *     ?Initialize@CSession@@QEAAKPEAVCGlobalStore@@@Z @ 0x140028368 (-Initialize@CSession@@QEAAKPEAVCGlobalStore@@@Z.c)
 *     ?Initialize@CTraceCollector@@UEAAKXZ @ 0x140029260 (-Initialize@CTraceCollector@@UEAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDataStoreObject::Initialize(CDataStoreObject *this)
{
  unsigned int v2; // ebx

  v2 = 0;
  *((_QWORD *)this + 1) = GetProcessHeap();
  if ( RtlInitializeCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16)) < 0 )
    return 14;
  else
    *((_DWORD *)this + 14) = 1;
  return v2;
}
