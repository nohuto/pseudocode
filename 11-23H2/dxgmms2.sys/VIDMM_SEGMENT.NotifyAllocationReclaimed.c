/*
 * XREFs of ?NotifyAllocationReclaimed@VIDMM_SEGMENT@@UEAAXPEAU_VIDMM_GLOBAL_ALLOC@@H@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DecrementBytesResident@VIDMM_SEGMENT@@QEAAXPEAUVIDMM_PARTITION@@_K_N@Z
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pqx_EtwWriteTransfer
 */

void __fastcall VIDMM_SEGMENT::NotifyAllocationReclaimed(VIDMM_SEGMENT *this, struct _VIDMM_GLOBAL_ALLOC *a2, int a3)
{
  __int64 v5; // r8
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // r8
  char *v9; // rax
  __int64 v10; // rdx
  char **v11; // rcx
  char *v12; // rdi
  char **v13; // rcx
  unsigned int v14; // [rsp+20h] [rbp-38h]

  if ( a3 )
  {
    VIDMM_SEGMENT::DecrementBytesResident(
      this,
      **((struct VIDMM_PARTITION ***)a2 + 66),
      *((_QWORD *)a2 + 2),
      (*((_DWORD *)a2 + 17) & 0x200) != 0);
    if ( bTracingEnabled && (byte_1C0076A41 & 1) != 0 )
    {
      v14 = *((_DWORD *)this + 4) + 1;
      McTemplateK0pqx_EtwWriteTransfer(
        v14,
        &TotalBytesResidentInSegment,
        v5,
        *(_QWORD *)(*((_QWORD *)this + 1) + 24LL),
        v14,
        *((_QWORD *)this + 28));
    }
    if ( (*((_DWORD *)this + 20) & 0x1001) != 0 )
    {
      v6 = *((_QWORD *)a2 + 67);
      if ( (!v6 || _InterlockedExchangeAdd((volatile signed __int32 *)(v6 + 40), 0xFFFFFFFF) == 1)
        && (unsigned __int64)_InterlockedExchangeAdd64(
                               (volatile signed __int64 *)(**((_QWORD **)a2 + 66) + 64LL),
                               -*((_QWORD *)a2 + 2)) < *((_QWORD *)a2 + 2) )
      {
        WdLogSingleEntry1(1LL, 2151LL);
        DxgkLogInternalTriageEvent(v7, 0x40000LL, v8, (__int64)L"Underflow encountered.\n", 2151LL, 0LL, 0LL, 0LL);
      }
      *(_QWORD *)(*((_QWORD *)this + 1) + 40208LL) -= *((_QWORD *)a2 + 2);
    }
  }
  v9 = (char *)a2 + 424;
  v10 = *((_QWORD *)a2 + 53);
  if ( *(struct _VIDMM_GLOBAL_ALLOC **)(v10 + 8) != (struct _VIDMM_GLOBAL_ALLOC *)((char *)a2 + 424)
    || (v11 = (char **)*((_QWORD *)a2 + 54), *v11 != v9)
    || (*v11 = (char *)v10,
        v12 = (char *)this + 192,
        *(_QWORD *)(v10 + 8) = v11,
        v13 = (char **)*((_QWORD *)v12 + 1),
        *v13 != v12) )
  {
    __fastfail(3u);
  }
  *(_QWORD *)v9 = v12;
  *((_QWORD *)a2 + 54) = v13;
  *v13 = v9;
  *((_QWORD *)v12 + 1) = v9;
}
