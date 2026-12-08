/*
 * XREFs of LdrpPayloadRestrictionMitigationsEnabled
 * Callers:
 *     AVrfInitializeVerifier
 *     LdrpInitializeExecutionOptions
 * Callees:
 *     <none>
 */

char LdrpPayloadRestrictionMitigationsEnabled()
{
  char v0; // dl
  char v1; // r8
  char v2; // al

  v0 = 0;
  if ( ((*(_QWORD *)&dword_18019C3B8 >> 20) & 3) == 1
    || (BYTE2(dword_18019C3B8) & 3) == 1
    || (HIBYTE(dword_18019C3B8) & 3) == 1
    || ((*(_QWORD *)&dword_18019C3B8 >> 28) & 3) == 1
    || (unk_18019C3BC & 3) == 1
    || (v1 = 0, (unk_18019C3BD & 3) == 1) )
  {
    v1 = 1;
  }
  if ( ((*(_QWORD *)&dword_18019C3F0 >> 20) & 3) == 1
    || (BYTE2(dword_18019C3F0) & 3) == 1
    || (HIBYTE(dword_18019C3F0) & 3) == 1
    || ((*(_QWORD *)&dword_18019C3F0 >> 28) & 3) == 1
    || (unk_18019C3F4 & 3) == 1
    || (v2 = 0, (unk_18019C3F5 & 3) == 1) )
  {
    v2 = 1;
  }
  if ( v1 || v2 )
  {
    return 1;
  }
  return v0;
}
