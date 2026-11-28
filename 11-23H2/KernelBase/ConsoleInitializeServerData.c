/*
 * XREFs of ConsoleInitializeServerData @ 0x18006C204
 * Callers:
 *     ConsoleCreateConnectionObject @ 0x18006BFD4 (ConsoleCreateConnectionObject.c)
 * Callees:
 *     ConsoleCopyStringToBuffer @ 0x18006C39C (ConsoleCopyStringToBuffer.c)
 */

__int64 __fastcall ConsoleInitializeServerData(__int64 a1)
{
  struct _PEB *v1; // rsi
  PRTL_USER_PROCESS_PARAMETERS ProcessParameters; // rbx
  ULONG ProcessGroupId; // eax
  const wchar_t *Buffer; // rcx
  wchar_t *v6; // rax
  wchar_t *v7; // rax
  WCHAR *v9; // rax
  WCHAR *v10; // rax
  UNICODE_STRING String; // [rsp+20h] [rbp-30h] BYREF
  UNICODE_STRING v12; // [rsp+30h] [rbp-20h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-10h] BYREF
  ULONG Value; // [rsp+70h] [rbp+20h] BYREF
  ULONG v15; // [rsp+78h] [rbp+28h] BYREF

  v1 = NtCurrentPeb();
  ProcessParameters = v1->ProcessParameters;
  *(_BYTE *)(a1 + 32) = ConsoleIsConsoleApplication;
  *(_DWORD *)(a1 + 8) = ProcessParameters->WindowFlags;
  ProcessGroupId = ProcessParameters->ProcessGroupId;
  *(_DWORD *)(a1 + 28) = ProcessGroupId;
  if ( !ProcessGroupId )
    *(_DWORD *)(a1 + 28) = NtCurrentTeb()->ClientId.UniqueProcess;
  *(_BYTE *)(a1 + 33) = ProcessParameters->ConsoleHandle != (HANDLE)-3LL;
  Buffer = ProcessParameters->ShellInfo.Buffer;
  if ( Buffer )
  {
    v6 = wcsstr(Buffer, L"dde.");
    if ( v6 )
    {
      v9 = v6 + 4;
      String.Buffer = v9;
      while ( *v9 >= 0x30u && *v9 <= 0x39u )
        ++v9;
      String.Length = (_WORD)v9 - LOWORD(String.Buffer);
      String.MaximumLength = (_WORD)v9 - LOWORD(String.Buffer);
      RtlUnicodeStringToInteger(&String, 0, &Value);
      LODWORD(v6) = Value;
    }
    *(_DWORD *)a1 = (_DWORD)v6;
    if ( (ProcessParameters->WindowFlags & 0x200) != 0 )
    {
      LODWORD(v7) = ProcessParameters->StandardInput;
    }
    else
    {
      v7 = wcsstr(ProcessParameters->ShellInfo.Buffer, L"hotkey.");
      if ( v7 )
      {
        v10 = v7 + 7;
        v12.Buffer = v10;
        while ( *v10 >= 0x30u && *v10 <= 0x39u )
          ++v10;
        v12.Length = (_WORD)v10 - LOWORD(v12.Buffer);
        v12.MaximumLength = (_WORD)v10 - LOWORD(v12.Buffer);
        RtlUnicodeStringToInteger(&v12, 0, &v15);
        LODWORD(v7) = v15;
      }
    }
    *(_DWORD *)(a1 + 4) = (_DWORD)v7;
  }
  if ( (ProcessParameters->WindowFlags & 0x10) != 0 )
    *(_WORD *)(a1 + 12) = ProcessParameters->FillAttribute;
  if ( (ProcessParameters->WindowFlags & 1) != 0 )
    *(_WORD *)(a1 + 14) = ProcessParameters->ShowWindowFlags;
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
    DestinationString = ProcessParameters->WindowTitle;
  else
    RtlInitUnicodeString(&DestinationString, L"Command Prompt");
  ConsoleCopyStringToBuffer(a1 + 34, a1 + 36, 522LL, &DestinationString);
  ConsoleCopyStringToBuffer(a1 + 558, a1 + 560, 256LL, &v1->Ldr->InLoadOrderModuleList.Flink[5].Blink);
  return ConsoleCopyStringToBuffer(a1 + 816, a1 + 818, 522LL, &ProcessParameters->CurrentDirectory);
}
