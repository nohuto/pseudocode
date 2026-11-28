/*
 * XREFs of FlsGetValue @ 0x180029300
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 */

PVOID __stdcall FlsGetValue(DWORD dwFlsIndex)
{
  struct _TEB *v1; // rbx
  NTSTATUS Value; // eax
  PVOID FlsData; // [rsp+38h] [rbp+10h] BYREF

  v1 = NtCurrentTeb();
  Value = RtlFlsGetValue(dwFlsIndex, &FlsData);
  if ( Value < 0 )
  {
    if ( Value == -1073741664 )
      Value = -1073741811;
    BaseSetLastNTError((unsigned int)Value);
    return 0LL;
  }
  else
  {
    v1->LastErrorValue = 0;
    return FlsData;
  }
}
