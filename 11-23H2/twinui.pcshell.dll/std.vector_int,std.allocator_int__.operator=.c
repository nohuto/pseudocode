/*
 * XREFs of ??4?$vector@HV?$allocator@H@std@@@std@@QEAAAEAV01@AEBV01@@Z
 * Callers:
 *     winrt::Windows::Internal::Shell::implementation::DashboardManager::VerifyAndActivateAppAsync$_ResumeCoro$1
 * Callees:
 *     ?_Clear_and_reserve_geometric@?$vector@HV?$allocator@H@std@@@std@@AEAAX_K@Z
 *     memmove_0
 */

void **__fastcall std::vector<int>::operator=(void **a1, __int64 a2)
{
  char *v3; // rbp
  signed __int64 v4; // rsi
  char *v5; // rbx

  if ( a1 != (void **)a2 )
  {
    v3 = *(char **)a2;
    v4 = *(_QWORD *)(a2 + 8) - *(_QWORD *)a2;
    if ( v4 >> 2 > (unsigned __int64)(((_BYTE *)a1[2] - (_BYTE *)*a1) >> 2) )
    {
      std::vector<int>::_Clear_and_reserve_geometric(a1, v4 >> 2);
    }
    v5 = (char *)*a1;
    memmove_0(*a1, v3, v4);
    a1[1] = &v5[v4];
  }
  return a1;
}
