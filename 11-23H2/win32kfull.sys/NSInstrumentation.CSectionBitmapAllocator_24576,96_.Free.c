/*
 * XREFs of ?Free@?$CSectionBitmapAllocator@$0GAAA@$0GA@@NSInstrumentation@@QEAAXPEAX@Z
 * Callers:
 *     ?Free@?$CTypeIsolation@$0GAAA@$0GA@@NSInstrumentation@@IEAAXPEAX@Z
 * Callees:
 *     memset_0
 */

void __fastcall NSInstrumentation::CSectionBitmapAllocator<24576,96>::Free(__int64 a1, void *a2)
{
  unsigned __int64 *v2; // rbx
  ULONG v5; // edi

  if ( a2 )
  {
    v2 = *(unsigned __int64 **)a1;
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx(v2, 0);
    v5 = ((unsigned __int16)a2 & 0xFFFu) / 0x60
       + 42 * ((unsigned int)((_DWORD)a2 - (*(_DWORD *)(a1 + 16) ^ *(_DWORD *)(a1 + 8))) >> 12);
    RtlClearBit((PRTL_BITMAP)(*(_QWORD *)(a1 + 16) ^ *(_QWORD *)(a1 + 24)), v5);
    memset_0(a2, 0, 0x60uLL);
    *(_DWORD *)(a1 + 32) = v5;
    ExReleasePushLockExclusiveEx(v2, 0);
    KeLeaveCriticalRegion();
  }
}
