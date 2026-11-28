/*
 * XREFs of GetTempPath2W @ 0x180008F10
 * Callers:
 *     <none>
 * Callees:
 *     RunningInSystem @ 0x180009010 (RunningInSystem.c)
 *     GetTempPathW @ 0x180009110 (GetTempPathW.c)
 *     RtlStringCchCatNW @ 0x180009388 (RtlStringCchCatNW.c)
 *     RtlStringCchCopyNW @ 0x18000945C (RtlStringCchCopyNW.c)
 *     BaseSetLastNTError @ 0x180043BD0 (BaseSetLastNTError.c)
 */

DWORD __cdecl GetTempPath2W(DWORD BufferLength, LPWSTR Buffer)
{
  __int64 v2; // r15
  int v3; // r12d
  int v4; // r14d
  DWORD v5; // ebx
  ULONG v7; // eax
  int v9; // edi
  _UNICODE_STRING *p_Value; // r8
  unsigned int v11; // edi
  NTSTATUS v12; // eax
  __int64 v13; // rcx
  WCHAR v14; // dx
  __int64 v15; // rdx
  _UNICODE_STRING Value; // [rsp+20h] [rbp-10h] BYREF
  int v17; // [rsp+70h] [rbp+40h] BYREF

  v2 = BufferLength;
  v17 = 0;
  v3 = 0;
  v4 = 0;
  v5 = 0;
  v7 = RunningInSystem(&v17);
  if ( v7 )
  {
    RtlSetLastWin32Error(v7);
    return 0;
  }
  else if ( v17 )
  {
    *(_DWORD *)&Value.Length = 34209792;
    Value.Buffer = 0LL;
    if ( RtlIsStateSeparationEnabled() )
    {
      while ( 1 )
      {
        Value.Buffer = (PWCH)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, Value.MaximumLength);
        if ( !Value.Buffer )
        {
          v13 = 3221225495LL;
          goto LABEL_23;
        }
        v12 = RtlQueryEnvironmentVariable_U(0LL, &BaseOsSystemTempVariableName, &Value);
        if ( v12 != -1073741789 )
          break;
        Value.MaximumLength = Value.Length;
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Value.Buffer);
      }
      if ( v12 >= 0 )
      {
        p_Value = &Value;
        v14 = Value.Buffer[((unsigned __int64)Value.Length >> 1) - 1];
        v9 = v14 != 92 ? 2 : 0;
        LOBYTE(v4) = v14 != 92;
        goto LABEL_6;
      }
      v13 = (unsigned int)v12;
LABEL_23:
      BaseSetLastNTError(v13);
    }
    else
    {
      v9 = 24;
      p_Value = (_UNICODE_STRING *)&xmmword_180338E28;
      v3 = 1;
LABEL_6:
      v11 = p_Value->Length + v9;
      v5 = (v11 + 2) >> 1;
      if ( (unsigned int)v2 >= v5 )
      {
        RtlStringCchCopyNW(Buffer, v2, p_Value->Buffer, (unsigned __int64)p_Value->Length >> 1);
        if ( v3 )
          RtlStringCchCatNW(Buffer, v2);
        if ( v4 )
        {
          v15 = v11 >> 1;
          Buffer[v15] = 0;
          Buffer[(unsigned int)(v15 - 1)] = 92;
        }
        v5 = v11 >> 1;
      }
    }
    if ( Value.Buffer )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Value.Buffer);
    return v5;
  }
  else
  {
    return GetTempPathW(v2, Buffer);
  }
}
