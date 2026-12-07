/*
 * XREFs of NtfsValidateCorruptLogRecordMinimal
 * Callers:
 *     NtfsCorruptLogReadRecord
 *     NtfsCorruptLogSkipRecord
 * Callees:
 *     <none>
 */

bool __fastcall NtfsValidateCorruptLogRecordMinimal(char a1, int *a2, int a3, __int64 a4)
{
  int v4; // eax
  bool v5; // zf

  v4 = *a2;
  if ( a1 )
  {
    v5 = v4 == 1666344534;
  }
  else
  {
    v5 = v4 == 1666347587;
  }
  return v5 && a3 == a2[3] && *(_QWORD *)((char *)a2 + (unsigned int)a2[2] + 8) == a4;
}
