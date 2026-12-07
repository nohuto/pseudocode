/*
 * XREFs of ?ReclaimBlock@VIDMM_LINEAR_POOL@@QEAAXPEAX@Z
 * Callers:
 *     ?ReclaimResource@VIDMM_SEGMENT@@QEAAXPEAU_VIDMM_GLOBAL_ALLOC@@@Z
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

void __fastcall VIDMM_LINEAR_POOL::ReclaimBlock(VIDMM_LINEAR_POOL *this, _QWORD *a2)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  _QWORD *v6; // rax
  __int64 v7; // rdx
  _QWORD *v8; // rcx
  char *v9; // rbx
  __int64 v10; // rcx

  if ( !*((_DWORD *)this + 4) )
  {
    WdLogSingleEntry1(1LL, 2320LL);
    DxgkLogInternalTriageEvent(v4, 0x40000LL, v5, (__int64)L"Trying to decrement beyond 0.", 2320LL, 0LL, 0LL, 0LL);
  }
  --*((_DWORD *)this + 4);
  v6 = a2 + 3;
  v7 = a2[3];
  if ( *(_QWORD **)(v7 + 8) != a2 + 3
    || (v8 = (_QWORD *)a2[4], (_QWORD *)*v8 != v6)
    || (*v8 = v7,
        v9 = (char *)this + 56,
        *(_QWORD *)(v7 + 8) = v8,
        v10 = *(_QWORD *)v9,
        *(char **)(*(_QWORD *)v9 + 8LL) != v9) )
  {
    __fastfail(3u);
  }
  a2[4] = v9;
  *v6 = v10;
  *(_QWORD *)(v10 + 8) = v6;
  *(_QWORD *)v9 = v6;
  *((_BYTE *)a2 + 56) = 3;
}
