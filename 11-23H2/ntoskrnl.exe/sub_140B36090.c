/*
 * XREFs of sub_140B36090
 * Callers:
 *     <none>
 * Callees:
 *     sub_140B1B730
 */

void __fastcall sub_140B36090(unsigned int *Parameter)
{
  __int64 v1; // [rsp+20h] [rbp-18h]

  LODWORD(v1) = Parameter[6];
  *((_BYTE *)Parameter + 28) = sub_140B1B730(*Parameter, Parameter[1], Parameter[2], *((_QWORD *)Parameter + 2), v1);
}
