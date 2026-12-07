/*
 * XREFs of ?Free@?$CSectionBitmapAllocator@$0DGAAA@$0DGA@@NSInstrumentation@@QEAAXPEAX@Z
 * Callers:
 *     ?Free@?$CTypeIsolation@$0DGAAA@$0DGA@@NSInstrumentation@@IEAAXPEAX@Z
 * Callees:
 *     memset
 */

void __fastcall NSInstrumentation::CSectionBitmapAllocator<221184,864>::Free(__int64 a1, void *a2)
{
  unsigned __int64 *v2; // rbx
  ULONG v5; // edi

  if ( a2 )
  {
    v2 = *(unsigned __int64 **)a1;
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx(v2, 0);
    v5 = ((unsigned __int16)a2 & 0xFFFu) / 0x360
       + 4 * ((unsigned int)((_DWORD)a2 - (*(_DWORD *)(a1 + 16) ^ *(_DWORD *)(a1 + 8))) >> 12);
    RtlClearBit((PRTL_BITMAP)(*(_QWORD *)(a1 + 16) ^ *(_QWORD *)(a1 + 24)), v5);
    memset(a2, 0, 0x360uLL);
    *(_DWORD *)(a1 + 32) = v5;
    ExReleasePushLockExclusiveEx(v2, 0);
    KeLeaveCriticalRegion();
  }
}
