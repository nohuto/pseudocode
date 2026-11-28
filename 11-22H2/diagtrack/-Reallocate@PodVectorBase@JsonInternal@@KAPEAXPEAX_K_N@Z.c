/*
 * XREFs of ?Reallocate@PodVectorBase@JsonInternal@@KAPEAXPEAX_K_N@Z @ 0x1800C14D0
 * Callers:
 *     ?EventRecordToJson@JsonEventReaderCEventInformation@@QEAAKAEAVJsonBuilder@@AEBU_EVENT_RECORD@@IAEBUCEventInformation@TdhTools@Performance@@@Z @ 0x1800A7F0C (-EventRecordToJson@JsonEventReaderCEventInformation@@QEAAKAEAVJsonBuilder@@AEBU_EVENT_RECORD@@IA.c)
 * Callees:
 *     <none>
 */

LPVOID __fastcall JsonInternal::PodVectorBase::Reallocate(void *lpMem, SIZE_T dwBytes, unsigned __int8 a3)
{
  DWORD v4; // ebx
  HANDLE ProcessHeap; // rax
  LPVOID result; // rax

  v4 = 8 * a3;
  ProcessHeap = GetProcessHeap();
  if ( lpMem )
    result = HeapReAlloc(ProcessHeap, v4, lpMem, dwBytes);
  else
    result = HeapAlloc(ProcessHeap, v4, dwBytes);
  if ( !result )
  {
    std::_Xbad_alloc();
    __debugbreak();
    JUMPOUT(0x1800C1548LL);
  }
  return result;
}
