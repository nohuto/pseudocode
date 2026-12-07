/*
 * XREFs of ?SetConflictCount@CollectedConflictTelemetry@@QEAAXK@Z
 * Callers:
 *     ?_Initialize@ConflictInterruptElement@@AEAAJAEBVCDUIResourceManager@@_KW4OPERATION_TYPE@@PEAUIConflictInterrupt@@PEAUIOperationDataReader@@PEBVOperationTileHeader@@@Z
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall CollectedConflictTelemetry::SetConflictCount(CollectedConflictTelemetry *this, unsigned int a2)
{
  unsigned __int64 v2; // rbx
  unsigned int v4; // esi
  SIZE_T v5; // rax
  char *v6; // rax
  char *v7; // rbx

  v2 = a2;
  *((_DWORD *)this + 2) = a2;
  CZeroInitNew::operator delete(*(void **)this);
  v4 = v2;
  v5 = 12 * v2;
  if ( !is_mul_ok(v2, 0xCuLL) )
  {
    v5 = -1LL;
  }
  v6 = (char *)operator new[](v5, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    `vector constructor iterator'(
      v6,
      12LL,
      v4,
      (void (__fastcall *)(char *))IndividualConflictTelemetry::IndividualConflictTelemetry);
  }
  else
  {
    v7 = 0LL;
  }
  *(_QWORD *)this = v7;
}
