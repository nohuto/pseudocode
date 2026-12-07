/*
 * XREFs of ?SendInputStreamEndedMessage@CMouseProcessor@@AEBAXAEBVCMouseEvent@1@@Z
 * Callers:
 *     ??1EndStreamToken@CMouseProcessor@@QEAA@XZ
 * Callees:
 *     SendMessageTo
 */

void __fastcall CMouseProcessor::SendInputStreamEndedMessage(
        CMouseProcessor *this,
        const struct CMouseProcessor::CMouseEvent *a2)
{
  int v2; // eax
  __int64 v3; // rax
  __int64 v4; // [rsp+20h] [rbp-28h] BYREF
  int v5; // [rsp+28h] [rbp-20h]
  int v6; // [rsp+2Ch] [rbp-1Ch]
  int v7; // [rsp+30h] [rbp-18h]
  int v8; // [rsp+34h] [rbp-14h]

  v8 = 0;
  if ( *((_DWORD *)a2 + 4) == 3 )
  {
    v2 = *((_DWORD *)this + 859);
  }
  else
  {
    v2 = *((_DWORD *)this + 858);
  }
  v6 = 0;
  v7 = v2;
  v3 = *((_QWORD *)a2 + 1);
  v5 = 4;
  v4 = *(_QWORD *)(v3 + 8);
  SendMessageTo(19LL, &v4, 0x18u);
}
