/*
 * XREFs of ?Compare@SHCThemeComparator@DataModel@SystemSettings@@QEBAHPEAUSHCTheme@23@0@Z @ 0x180066914
 * Callers:
 *     ??$_MergeSort@USHCThemeComparator@DataModel@SystemSettings@@@?$CTSimpleArray@PEAUSHCTheme@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSHCTheme@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSHCTheme@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSHCTheme@DataModel@SystemSettings@@@@@@QEAAXAEBUSHCThemeComparator@DataModel@SystemSettings@@_K1@Z @ 0x1800653F0 (--$_MergeSort@USHCThemeComparator@DataModel@SystemSettings@@@-$CTSimpleArray@PEAUSHCTheme@DataMo.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::SHCThemeComparator::Compare(
        SystemSettings::DataModel::SHCThemeComparator *this,
        struct SystemSettings::DataModel::SHCTheme *a2,
        struct SystemSettings::DataModel::SHCTheme *a3)
{
  __int64 v4; // rdi
  __int64 v5; // rbx
  int v6; // esi
  int v7; // ecx
  unsigned int v8; // esi

  v4 = *((_QWORD *)a2 + 1);
  if ( v4 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v4 + 8LL))(*((_QWORD *)a2 + 1));
  v5 = *((_QWORD *)a3 + 1);
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  v6 = *(_DWORD *)(v4 + 248);
  v7 = *(_DWORD *)(v5 + 248);
  if ( (unsigned int)(v6 - 1) <= 3 )
    v6 = 1;
  if ( (unsigned int)(v7 - 1) <= 3 )
    v7 = 1;
  if ( v6 == v7 )
    v8 = CompareStringOrdinal(*(LPCWCH *)(v4 + 264), -1, *(LPCWCH *)(v5 + 264), -1, 1) - 2;
  else
    v8 = v6 - v7;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  return v8;
}
