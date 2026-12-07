/*
 * XREFs of ParseObjName
 * Callers:
 *     ParseArg
 *     ParsePackage
 * Callees:
 *     __security_check_cookie
 *     AcpiDiagTraceAmlError
 *     HeapAlloc
 *     LogError
 *     memmove
 *     ParseName
 *     PrintDebugMessage
 */

__int64 __fastcall ParseObjName(__int64 a1, const char **a2, __int64 a3, char a4)
{
  __int64 v7; // rax
  unsigned int v8; // ebx
  __int64 v9; // rax
  SIZE_T v10; // r8
  void *v11; // rax
  const char *v12; // r8
  char *v13; // rdx
  int v14; // ecx
  char Src[256]; // [rsp+30h] [rbp-128h] BYREF

  v7 = (__int64)*(&OpcodeTable + *(unsigned __int8 *)*a2);
  if ( v7 && (*(_DWORD *)(v7 + 28) & 0x20) != 0 )
  {
    v8 = ParseName(a1, a2, Src);
    if ( !v8 )
    {
      *(_WORD *)(a3 + 2) = 2;
      v9 = -1LL;
      do
      {
        ++v9;
      }
      while ( Src[v9] );
      v10 = (unsigned int)(v9 + 1);
      *(_DWORD *)(a3 + 24) = v10;
      v11 = HeapAlloc(gpheapGlobal, 0x52545348u, v10);
      *(_QWORD *)(a3 + 32) = v11;
      if ( !v11 )
      {
        v8 = -1073741670;
        LogError(-1073741670);
        AcpiDiagTraceAmlError(a1, -1073741670);
        v12 = 0LL;
        v13 = Src;
        v14 = 131;
LABEL_11:
        PrintDebugMessage(v14, v13, v12, 0LL, 0LL);
        return v8;
      }
      memmove(v11, Src, *(unsigned int *)(a3 + 24));
    }
  }
  else
  {
    v8 = -1072431103;
    if ( !a4 )
    {
      LogError(-1072431103);
      AcpiDiagTraceAmlError(a1, -1072431103);
      v12 = *a2;
      v14 = 132;
      v13 = (char *)*(unsigned __int8 *)*a2;
      goto LABEL_11;
    }
  }
  return v8;
}
