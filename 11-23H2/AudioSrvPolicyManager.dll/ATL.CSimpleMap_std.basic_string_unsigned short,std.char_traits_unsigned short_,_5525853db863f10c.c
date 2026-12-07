/*
 * XREFs of ?RemoveAt@?$CSimpleMap@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAIV?$CSimpleMapEqualHelper@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAI@ATL@@@ATL@@QEAAHH@Z
 * Callers:
 *     ??1CProcess@@MEAA@XZ
 * Callees:
 *     ??_G?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAPEAXI@Z
 *     ?memmove_s@Checked@ATL@@YAXPEAX_KPEBX1@Z
 */

__int64 __fastcall ATL::CSimpleMap<std::wstring,unsigned int *,ATL::CSimpleMapEqualHelper<std::wstring,unsigned int *>>::RemoveAt(
        __int64 a1)
{
  __int64 v2; // rax
  ATL::Checked **v3; // rdi
  __int64 v4; // rax
  __int64 v5; // rax

  if ( *(int *)(a1 + 16) <= 0 )
  {
    return 0LL;
  }
  std::wstring::`scalar deleting destructor'(*(_QWORD *)a1);
  v2 = *(int *)(a1 + 16);
  v3 = (ATL::Checked **)(a1 + 8);
  if ( (_DWORD)v2 != 1 )
  {
    ATL::Checked::memmove_s(
      *(ATL::Checked **)a1,
      (void *)(32 * v2),
      (const void *)(*(_QWORD *)a1 + 32LL),
      (void *)(32LL * ((int)v2 - 1)));
    ATL::Checked::memmove_s(
      *v3,
      (void *)(8LL * *(int *)(a1 + 16)),
      (char *)*v3 + 8,
      (void *)(8LL * (*(_DWORD *)(a1 + 16) - 1)));
  }
  v4 = _o__recalloc(*(_QWORD *)a1, *(_DWORD *)(a1 + 16) - 1, 32LL);
  if ( v4 || *(_DWORD *)(a1 + 16) == 1 )
  {
    *(_QWORD *)a1 = v4;
  }
  v5 = _o__recalloc((__int64)*v3, *(_DWORD *)(a1 + 16) - 1, 8LL);
  if ( v5 || *(_DWORD *)(a1 + 16) == 1 )
  {
    *v3 = (ATL::Checked *)v5;
  }
  --*(_DWORD *)(a1 + 16);
  return 1LL;
}
