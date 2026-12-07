/*
 * XREFs of Callout
 * Callers:
 *     <none>
 * Callees:
 *     sub_140693C40
 */

void __fastcall Callout(_DWORD *Parameter)
{
  Parameter[7] = sub_140693C40(
                   *(unsigned int **)Parameter,
                   Parameter[2],
                   Parameter[3],
                   (_QWORD *)Parameter + 2,
                   Parameter + 6);
}
