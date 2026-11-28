/*
 * XREFs of NtOfsRestartUpdateRelativeDataInIndex @ 0x1C0241BF8
 * Callers:
 *     DoAction @ 0x1C0180D58 (DoAction.c)
 * Callees:
 *     <none>
 */

unsigned __int16 *__fastcall NtOfsRestartUpdateRelativeDataInIndex(unsigned __int16 *a1, unsigned int *a2, int a3)
{
  unsigned __int16 *result; // rax

  result = a1;
  if ( a3 == 4 )
  {
    result = (unsigned __int16 *)*a2;
    *(_DWORD *)((char *)a1 + *a1) += (_DWORD)result;
  }
  else if ( a3 == 8 )
  {
    result = *(unsigned __int16 **)a2;
    *(_QWORD *)((char *)a1 + *a1) += *(_QWORD *)a2;
  }
  return result;
}
