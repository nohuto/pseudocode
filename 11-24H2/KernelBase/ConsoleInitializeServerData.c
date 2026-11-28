/*
 * XREFs of ConsoleInitializeServerData @ 0x1800C1084
 * Callers:
 *     ConsoleCreateConnectionObject @ 0x1800C0E30 (ConsoleCreateConnectionObject.c)
 * Callees:
 *     ConsoleCopyStringToBuffer @ 0x1800C133C (ConsoleCopyStringToBuffer.c)
 *     memcpy_0 @ 0x180199DC7 (memcpy_0.c)
 */

__int64 __fastcall ConsoleInitializeServerData(__int64 a1)
{
  struct _PEB *v1; // r13
  PRTL_USER_PROCESS_PARAMETERS ProcessParameters; // r14
  ULONG ProcessGroupId; // eax
  const wchar_t *Buffer; // rcx
  unsigned __int16 v6; // si
  WCHAR *v8; // rax
  ULONG v9; // eax
  const wchar_t *v10; // rcx
  WCHAR *v11; // rax
  ULONG StandardInput; // eax
  WCHAR *v13; // rax
  WCHAR *v14; // rax
  UNICODE_STRING String; // [rsp+20h] [rbp-20h] BYREF
  void *Src[2]; // [rsp+30h] [rbp-10h] BYREF
  ULONG Value; // [rsp+70h] [rbp+30h] BYREF

  *(_OWORD *)Src = 0LL;
  v1 = NtCurrentPeb();
  ProcessParameters = v1->ProcessParameters;
  *(_BYTE *)(a1 + 32) = ConsoleIsConsoleApplication;
  *(_DWORD *)(a1 + 8) = ProcessParameters->WindowFlags;
  ProcessGroupId = ProcessParameters->ProcessGroupId;
  *(_DWORD *)(a1 + 28) = ProcessGroupId;
  if ( !ProcessGroupId )
    *(_DWORD *)(a1 + 28) = NtCurrentTeb()->ClientId.UniqueProcess;
  *(_BYTE *)(a1 + 33) = dword_1803AFA58 != 2;
  Buffer = ProcessParameters->ShellInfo.Buffer;
  if ( Buffer )
  {
    Value = 0;
    *(_QWORD *)&String.Length = 0LL;
    v8 = wcsstr(Buffer, L"dde.");
    String.Buffer = v8;
    if ( v8 )
    {
      v13 = v8 + 4;
      String.Buffer = v13;
      while ( *v13 >= 0x30u && *v13 <= 0x39u )
        ++v13;
      String.Length = (_WORD)v13 - LOWORD(String.Buffer);
      String.MaximumLength = (_WORD)v13 - LOWORD(String.Buffer);
      RtlUnicodeStringToInteger(&String, 0, &Value);
      v9 = Value;
    }
    else
    {
      v9 = 0;
    }
    *(_DWORD *)a1 = v9;
    if ( (ProcessParameters->WindowFlags & 0x200) != 0 )
    {
      StandardInput = (ULONG)ProcessParameters->StandardInput;
    }
    else
    {
      v10 = ProcessParameters->ShellInfo.Buffer;
      Value = 0;
      String = 0LL;
      v11 = wcsstr(v10, L"hotkey.");
      String.Buffer = v11;
      if ( v11 )
      {
        v14 = v11 + 7;
        String.Buffer = v14;
        while ( *v14 >= 0x30u && *v14 <= 0x39u )
          ++v14;
        String.Length = (_WORD)v14 - LOWORD(String.Buffer);
        String.MaximumLength = (_WORD)v14 - LOWORD(String.Buffer);
        RtlUnicodeStringToInteger(&String, 0, &Value);
        StandardInput = Value;
      }
      else
      {
        StandardInput = 0;
      }
    }
    *(_DWORD *)(a1 + 4) = StandardInput;
  }
  if ( (ProcessParameters->WindowFlags & 0x10) != 0 )
    *(_WORD *)(a1 + 12) = ProcessParameters->FillAttribute;
  if ( dword_1803AFA5C )
  {
    *(_DWORD *)(a1 + 8) |= 1u;
    *(_WORD *)(a1 + 14) = word_1803AFA60;
  }
  if ( (ProcessParameters->WindowFlags & 8) != 0 )
  {
    *(_WORD *)(a1 + 16) = ProcessParameters->CountCharsX;
    *(_WORD *)(a1 + 18) = ProcessParameters->CountCharsY;
  }
  if ( (ProcessParameters->WindowFlags & 2) != 0 )
  {
    *(_WORD *)(a1 + 20) = ProcessParameters->CountX;
    *(_WORD *)(a1 + 22) = ProcessParameters->CountY;
  }
  if ( (ProcessParameters->WindowFlags & 4) != 0 )
  {
    *(_WORD *)(a1 + 24) = ProcessParameters->StartingX;
    *(_WORD *)(a1 + 26) = ProcessParameters->StartingY;
  }
  if ( ProcessParameters->WindowTitle.Buffer )
    *(UNICODE_STRING *)Src = ProcessParameters->WindowTitle;
  else
    RtlInitUnicodeString((PUNICODE_STRING)Src, L"Command Prompt");
  v6 = 520;
  if ( LOWORD(Src[0]) < 0x208u )
    v6 = (unsigned __int16)Src[0];
  memcpy_0((void *)(a1 + 36), Src[1], v6);
  *(_WORD *)(a1 + 2 * ((unsigned __int64)v6 >> 1) + 36) = 0;
  *(_WORD *)(a1 + 34) = v6;
  ConsoleCopyStringToBuffer(a1 + 558, a1 + 560, 256LL, &v1->Ldr->InLoadOrderModuleList.Flink[5].Blink);
  return ConsoleCopyStringToBuffer(a1 + 816, a1 + 818, 522LL, &ProcessParameters->CurrentDirectory);
}
