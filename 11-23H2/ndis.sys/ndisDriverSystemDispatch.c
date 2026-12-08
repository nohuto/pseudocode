/*
 * XREFs of ndisDriverSystemDispatch
 * Callers:
 *     ndisDispatchRequest
 * Callees:
 *     ndisEtwRegisterGuids
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_qqD
 */

__int64 __fastcall ndisDriverSystemDispatch(__int64 a1, struct _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  unsigned int v3; // ebx
  unsigned int LowPart; // r14d
  _NAMED_PIPE_CREATE_PARAMETERS *Parameters; // rdi
  unsigned __int8 *p_MinorFunction; // rsi
  LONGLONG v9; // rcx
  __int64 v10; // [rsp+28h] [rbp-40h]
  unsigned int v11; // [rsp+78h] [rbp+10h] BYREF

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v3 = 0;
  v11 = 0;
  LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  Parameters = CurrentStackLocation->Parameters.CreatePipe.Parameters;
  p_MinorFunction = &CurrentStackLocation->MinorFunction;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0xCu,
      (LPGUID)&WPP_ce2236d9402e332d9fc244d3ef4316e6_Traceguids,
      a1,
      a2,
      *p_MinorFunction);
  }
  switch ( *p_MinorFunction )
  {
    case 4u:
      if ( LowPart < 0x30 || !Parameters || Parameters->NamedPipeType < 0x30 )
      {
        goto LABEL_29;
      }
      v9 = Parameters->DefaultTimeout.QuadPart - *(_QWORD *)&ndisControlGuid.Data1;
      if ( !v9 )
      {
        v9 = *(_QWORD *)&Parameters->TimeoutSpecified - *(_QWORD *)ndisControlGuid.Data4;
      }
      if ( v9 )
      {
LABEL_29:
        v3 = -1073741811;
      }
      else
      {
        qword_1C00F76A8 = *(_QWORD *)&Parameters->CompletionMode;
        byte_1C00F76A4 = BYTE2(qword_1C00F76A8);
        ndisLogger = HIDWORD(qword_1C00F76A8);
        if ( (qword_1C00F76A8 & 0x800000000LL) != 0 )
        {
          LOBYTE(dword_1C00F76B0) = 1;
        }
        if ( (qword_1C00F76A8 & 0x100000000LL) != 0 )
        {
          BYTE1(dword_1C00F76B0) = 1;
        }
        if ( (qword_1C00F76A8 & 0x200000000LL) != 0 )
        {
          BYTE2(dword_1C00F76B0) = 1;
        }
        if ( (qword_1C00F76A8 & 0x400000000LL) != 0 )
        {
          HIBYTE(dword_1C00F76B0) = 1;
        }
        if ( (qword_1C00F76A8 & 0x1000000000LL) != 0 )
        {
          LOBYTE(word_1C00F76B4) = 1;
        }
        if ( (qword_1C00F76A8 & 0x2000000000LL) != 0 )
        {
          HIBYTE(word_1C00F76B4) = 1;
        }
      }
      break;
    case 5u:
      byte_1C00F76A4 = 0;
      ndisLogger = 0;
      qword_1C00F76A8 = 0LL;
      dword_1C00F76B0 = 0;
      word_1C00F76B4 = 0;
      a2->IoStatus.Information = 0LL;
      break;
    case 0xBu:
      v3 = ndisEtwRegisterGuids((char *)Parameters, LowPart, &v11);
      a2->IoStatus.Information = v11;
      break;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v10) = v3;
    WPP_RECORDER_SF_D(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0xDu,
      (LPGUID)&WPP_ce2236d9402e332d9fc244d3ef4316e6_Traceguids,
      v10);
  }
  return v3;
}
