/*
 * XREFs of ??8EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEBA_NAEBU0123@@Z @ 0x18010EEB4
 * Callers:
 *     ?SerializeToBinary@ScenarioDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18024DE30 (-SerializeToBinary@ScenarioDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVI.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::Diagnostics::ScenarioDef::EscalationProperties::operator==(_QWORD *a1, _QWORD *a2)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // rdi
  unsigned __int64 v4; // rbp
  unsigned __int64 v5; // rsi
  __int64 v6; // r8

  v2 = a2;
  v3 = a1;
  if ( a2[3] >= 8uLL )
    a2 = (_QWORD *)*a2;
  v4 = v2[2];
  if ( a1[3] >= 8uLL )
    a1 = (_QWORD *)*a1;
  v5 = v3[2];
  v6 = v2[2];
  if ( v4 >= v5 )
    v6 = v3[2];
  return !(unsigned int)_o__wcsnicmp(a1, a2, v6)
      && (_DWORD)v5 == (_DWORD)v4
      && *((_DWORD *)v3 + 8) == *((_DWORD *)v2 + 8)
      && *((_DWORD *)v3 + 9) == *((_DWORD *)v2 + 9)
      && *((_DWORD *)v3 + 10) == *((_DWORD *)v2 + 10)
      && *((_BYTE *)v3 + 44) == *((_BYTE *)v2 + 44)
      && *((_BYTE *)v3 + 45) == *((_BYTE *)v2 + 45);
}
