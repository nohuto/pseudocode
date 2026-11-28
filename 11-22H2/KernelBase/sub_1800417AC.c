/*
 * XREFs of sub_1800417AC @ 0x1800417AC
 * Callers:
 *     sub_1800411C8 @ 0x1800411C8 (sub_1800411C8.c)
 * Callees:
 *     sub_180041920 @ 0x180041920 (sub_180041920.c)
 *     sub_1800419B8 @ 0x1800419B8 (sub_1800419B8.c)
 */

__int64 __fastcall sub_1800417AC(void *a1, __int64 a2, __int64 a3, ULONG *a4)
{
  char *v4; // rcx
  __int64 result; // rax
  __int64 v6; // r10
  __int64 v7; // r10
  unsigned int *v8; // rcx
  int *v9; // rdx
  PVOID BaseAddress; // [rsp+40h] [rbp+8h] BYREF
  PVOID SectionPointer; // [rsp+48h] [rbp+10h] BYREF

  BaseAddress = a1;
  xmmword_1803836B0 = 0LL;
  if ( byte_180381F88 )
    goto LABEL_16;
  if ( NtCurrentPeb()->UseCaseMapping )
  {
    if ( NtGetNlsSectionPtr(0xEu, 0, 0LL, &SectionPointer, 0LL) >= 0 )
    {
      *(_QWORD *)&xmmword_1803836B0 = (char *)SectionPointer + 4;
      *((_QWORD *)&xmmword_1803836B0 + 1) = (char *)SectionPointer + 2 * *((unsigned __int16 *)SectionPointer + 1) + 4;
    }
    if ( byte_180381F88 )
    {
LABEL_16:
      DefaultLocaleId = 1033;
      return 0LL;
    }
  }
  if ( RtlGetLocaleFileMappingAddress(&BaseAddress, &DefaultLocaleId, 0LL, a4) < 0 )
    return 2LL;
  v4 = (char *)BaseAddress + *(unsigned int *)BaseAddress;
  qword_180383640 = (__int64)(v4 + 4);
  qword_180383648 = (__int64)&v4[*((unsigned __int16 *)v4 + 1) + 2];
  result = sub_1800419B8((char *)BaseAddress + *((unsigned int *)BaseAddress + 4));
  if ( !(_DWORD)result )
  {
    result = sub_180041920((char *)BaseAddress + *(unsigned int *)(v6 + 20));
    if ( !(_DWORD)result )
    {
      if ( *(_DWORD *)(v7 + 24) )
      {
        v8 = (unsigned int *)((char *)BaseAddress + *(unsigned int *)(v7 + 24));
        dword_180381F00 = v8[6];
        qword_180381F08 = (__int64)v8 + v8[5];
        dword_180381F10 = v8[4];
        qword_180381F18 = (__int64)v8 + v8[3];
      }
      if ( *(_DWORD *)(v7 + 28) )
      {
        v9 = (int *)((char *)BaseAddress + *(unsigned int *)(v7 + 28));
        dword_180381F20 = *v9;
        qword_180381F28 = (__int64)(v9 + 2);
        qword_180381F30 = (__int64)&v9[6 * dword_180381F20 + 2];
      }
      return 0LL;
    }
  }
  return result;
}
