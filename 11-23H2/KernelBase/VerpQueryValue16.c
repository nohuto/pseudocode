/*
 * XREFs of VerpQueryValue16 @ 0x180122B70
 * Callers:
 *     VerpQueryValue @ 0x180032E5C (VerpQueryValue.c)
 * Callees:
 *     SetLastError_0 @ 0x180032D80 (SetLastError_0.c)
 *     CompareStringA @ 0x1800347E0 (CompareStringA.c)
 *     CompareStringW @ 0x1800356A0 (CompareStringW.c)
 *     IsDBCSLeadByte @ 0x180058E40 (IsDBCSLeadByte.c)
 *     VerpCheckBlock16 @ 0x180122AF4 (VerpCheckBlock16.c)
 */

__int64 __fastcall VerpQueryValue16(const char *a1, const WCHAR *a2, _QWORD *a3, int *a4, int a5)
{
  __int64 v5; // rsi
  const WCHAR *Buffer; // rbx
  BOOL v8; // r13d
  NTSTATUS v9; // eax
  DWORD v10; // ecx
  const char *v11; // rdi
  int v12; // ebx
  const char *v14; // r14
  BYTE v15; // cl
  int v16; // r15d
  int v17; // r12d
  int v18; // r15d
  int v19; // ebx
  __int64 v20; // r14
  CHAR *v21; // r8
  USHORT v22; // ax
  __int64 v23; // rdx
  __int64 v24; // r8
  const CHAR *lpString1; // [rsp+30h] [rbp-30h]
  _STRING AnsiString; // [rsp+38h] [rbp-28h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+48h] [rbp-18h] BYREF

  v5 = -1LL;
  Buffer = a2;
  v8 = 0;
  if ( a5 )
  {
    if ( *a2 && CompareStringW(0x7Fu, 0, a2, -1, L"\\", -1) != 2 )
      v8 = CompareStringW(0x7Fu, 1u, Buffer, -1, L"\\VarFileInfo\\Translation", -1) != 2;
    RtlInitUnicodeString(&DestinationString, Buffer);
    v9 = RtlUnicodeStringToAnsiString(&AnsiString, &DestinationString, 1u);
    if ( v9 < 0 )
    {
      v10 = v9;
LABEL_13:
      SetLastError_0(v10);
      return 0LL;
    }
    Buffer = (const WCHAR *)AnsiString.Buffer;
  }
  v11 = a1;
  if ( (unsigned __int16)(*(_WORD *)a1 - 6) > 0x7FFAu )
  {
    v12 = 13;
LABEL_10:
    if ( a5 )
      RtlFreeAnsiString(&AnsiString);
    v10 = v12;
    goto LABEL_13;
  }
LABEL_15:
  while ( *(_BYTE *)Buffer == 92 )
    Buffer = (const WCHAR *)((char *)Buffer + 1);
  v14 = VerpCheckBlock16(v11, *(unsigned __int16 *)v11);
  if ( !v14 )
  {
LABEL_43:
    v12 = 1813;
    goto LABEL_10;
  }
  v15 = *(_BYTE *)Buffer;
  if ( *(_BYTE *)Buffer )
  {
    v16 = (int)Buffer;
    lpString1 = (const CHAR *)Buffer;
    do
    {
      if ( v15 == 92 )
        break;
      if ( NlsMbCodePageTag && IsDBCSLeadByte(v15) )
        Buffer = (const WCHAR *)((char *)Buffer + 1);
      if ( !*(_BYTE *)Buffer )
        break;
      Buffer = (const WCHAR *)((char *)Buffer + 1);
      v15 = *(_BYTE *)Buffer;
    }
    while ( *(_BYTE *)Buffer );
    v17 = (_DWORD)Buffer - v16;
    v18 = (_DWORD)v11 + *(unsigned __int16 *)v11;
    while ( VerpCheckBlock16(v14, v18 - (int)v14) )
    {
      if ( CompareStringA(0x7Fu, 1u, lpString1, v17, v14 + 4, -1) == 2 )
      {
        v11 = v14;
        goto LABEL_15;
      }
      v14 += (*(unsigned __int16 *)v14 + 3LL) & 0xFFFFFFFCLL;
    }
    goto LABEL_43;
  }
  v19 = *((unsigned __int16 *)v11 + 1);
  do
    ++v5;
  while ( v11[v5 + 4] );
  v20 = (__int64)&v11[(((_DWORD)v5 + 4) & 0xFFFFFFFC) + 4];
  *a3 = v20;
  if ( !v19 )
    v20 = (__int64)&v11[v5 + 4];
  if ( a5 )
  {
    RtlFreeAnsiString(&AnsiString);
    if ( v8 )
    {
      v21 = (CHAR *)(v20 - 2);
      v22 = v19;
      if ( v19 )
        v21 = (CHAR *)v20;
      else
        v22 = 1;
      v23 = *(unsigned __int16 *)a1;
      AnsiString.MaximumLength = v22;
      AnsiString.Length = v22 - 1;
      AnsiString.Buffer = v21;
      v24 = (unsigned int)((_DWORD)v21 - (_DWORD)a1);
      DestinationString.MaximumLength = 2 * (v23 - v24);
      DestinationString.Buffer = (PWCH)&a1[2 * v24 + ((v23 + 3) & 0xFFFFFFFCLL)];
      RtlAnsiStringToUnicodeString(&DestinationString, &AnsiString, 0);
      v19 = (DestinationString.Length >> 1) + 1;
      *a3 = DestinationString.Buffer;
    }
  }
  if ( a4 )
    *a4 = v19;
  SetLastError_0(0);
  return 1LL;
}
