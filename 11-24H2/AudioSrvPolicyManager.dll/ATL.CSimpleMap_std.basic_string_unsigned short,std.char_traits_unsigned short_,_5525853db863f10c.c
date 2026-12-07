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
  int *v1; // rsi
  __int64 v3; // rax
  ATL::Checked **v4; // r14
  _DWORD *v5; // rbx
  __int64 v6; // rax
  _DWORD *v7; // rbp
  __int64 v8; // rax
  _DWORD *v9; // rcx

  v1 = (int *)(a1 + 16);
  if ( *(int *)(a1 + 16) <= 0 )
  {
    return 0LL;
  }
  std::wstring::`scalar deleting destructor'(*(_QWORD *)a1);
  v3 = *v1;
  v4 = (ATL::Checked **)(a1 + 8);
  if ( (_DWORD)v3 == 1 )
  {
    v5 = v1;
  }
  else
  {
    ATL::Checked::memmove_s(
      *(ATL::Checked **)a1,
      (void *)(32 * v3),
      (const void *)(*(_QWORD *)a1 + 32LL),
      (void *)(32LL * ((int)v3 - 1)));
    ATL::Checked::memmove_s(*v4, (void *)(8LL * *v1), (char *)*v4 + 8, (void *)(8LL * (*v1 - 1)));
    v5 = (_DWORD *)(a1 + 16);
  }
  v6 = _o__recalloc(*(_QWORD *)a1, *v1 - 1, 32LL);
  v7 = v5;
  if ( !v6 )
  {
    if ( *v1 != 1 )
    {
      goto LABEL_9;
    }
    v7 = (_DWORD *)(a1 + 16);
  }
  *(_QWORD *)a1 = v6;
LABEL_9:
  v8 = _o__recalloc((__int64)*v4, *v1 - 1, 8LL);
  v9 = v5;
  if ( v8 || (v9 = v7, *v5 == 1) )
  {
    *v4 = (ATL::Checked *)v8;
    v5 = v9;
  }
  --*v5;
  return 1LL;
}
