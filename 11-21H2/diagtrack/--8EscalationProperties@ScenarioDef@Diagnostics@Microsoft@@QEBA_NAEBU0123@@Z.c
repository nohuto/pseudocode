/*
 * XREFs of ??8EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEBA_NAEBU0123@@Z @ 0x1800A4894
 * Callers:
 *     ?SerializeToBinary@ScenarioDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1800A38A0 (-SerializeToBinary@ScenarioDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVI.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::Diagnostics::ScenarioDef::EscalationProperties::operator==(_QWORD *a1, _QWORD *a2)
{
  _QWORD *v2; // rbx
  unsigned __int64 v3; // rbp
  _QWORD *v4; // rdi
  unsigned __int64 v5; // rsi
  unsigned __int64 v6; // r8

  v2 = a2;
  v3 = a2[2];
  v4 = a1;
  if ( a2[3] >= 8uLL )
    a2 = (_QWORD *)*a2;
  v5 = a1[2];
  if ( a1[3] >= 8uLL )
    a1 = (_QWORD *)*a1;
  v6 = v5;
  if ( v3 < v5 )
    v6 = v3;
  return !(unsigned int)_o__wcsnicmp(a1, a2, v6)
      && (_DWORD)v5 == (_DWORD)v3
      && *((_DWORD *)v4 + 8) == *((_DWORD *)v2 + 8)
      && *((_DWORD *)v4 + 9) == *((_DWORD *)v2 + 9)
      && *((_DWORD *)v4 + 10) == *((_DWORD *)v2 + 10)
      && *((_BYTE *)v4 + 44) == *((_BYTE *)v2 + 44)
      && *((_BYTE *)v4 + 45) == *((_BYTE *)v2 + 45);
}
