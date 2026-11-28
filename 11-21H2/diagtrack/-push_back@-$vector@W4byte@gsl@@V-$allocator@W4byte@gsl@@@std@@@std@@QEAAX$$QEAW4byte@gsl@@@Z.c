/*
 * XREFs of ?push_back@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAAX$$QEAW4byte@gsl@@@Z @ 0x18013C644
 * Callers:
 *     ?PopulateSelectFieldsTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@Z @ 0x18022592C (-PopulateSelectFieldsTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV-$vector@W4byte@gsl@@V-$al.c)
 * Callees:
 *     <none>
 */

char __fastcall std::vector<enum gsl::byte>::push_back(__int64 a1, char *a2)
{
  char *v3; // rdx
  char result; // al

  v3 = *(char **)(a1 + 8);
  if ( v3 == *(char **)(a1 + 16) )
    return std::vector<enum gsl::byte>::_Emplace_reallocate<enum gsl::byte>(a1, v3, a2);
  result = *a2;
  *v3 = *a2;
  ++*(_QWORD *)(a1 + 8);
  return result;
}
