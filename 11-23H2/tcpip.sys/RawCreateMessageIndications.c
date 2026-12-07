/*
 * XREFs of RawCreateMessageIndications
 * Callers:
 *     RawDeliverDatagrams
 * Callees:
 *     InetInspectReceiveDatagram
 *     RawCreateMessageIndication
 *     RawSegmentUro
 */

_DWORD *__fastcall RawCreateMessageIndications(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        _DWORD *a6,
        _QWORD **a7,
        _DWORD *a8,
        _DWORD *a9)
{
  unsigned __int16 v9; // r8
  unsigned __int16 v10; // bp
  unsigned __int16 v13; // r15
  __int64 v14; // rbx
  unsigned int v15; // eax
  int v16; // eax
  _QWORD *v17; // rdi
  char *MessageIndication; // rax
  __int64 v19; // rdx
  _DWORD *result; // rax
  __int64 v21; // [rsp+30h] [rbp-68h]
  __int64 v22; // [rsp+40h] [rbp-58h]

  v9 = *(_WORD *)(a1 + 24);
  v10 = 1;
  v13 = 0;
  v14 = *(_QWORD *)(a5 + 8);
  if ( *(_WORD *)(v14 + 280) )
  {
    v10 = *(_WORD *)(v14 + 280);
  }
  if ( v9 == 2 )
  {
    v15 = *(_DWORD *)(a5 + 48);
  }
  else
  {
    v15 = 0;
  }
  v16 = InetInspectReceiveDatagram(a2, *(_QWORD *)(a2 + 88), v9, *(_DWORD *)(a5 + 44), 0, 0, v21, a5, v22, 0, v15);
  *a6 = v16;
  if ( v16 )
  {
    if ( v16 == 2 )
    {
      v10 = 0;
    }
    else if ( !*(_WORD *)(v14 + 280) || (v14 = RawSegmentUro(a1, v14, *(_DWORD *)(a5 + 48))) != 0 )
    {
      v17 = *(_QWORD **)(v14 + 8);
      do
      {
        MessageIndication = RawCreateMessageIndication(a1, a2, a3, a4, v14, (__int64)v17, a5);
        **a7 = MessageIndication;
        if ( MessageIndication )
        {
          *a7 = MessageIndication;
          ++v13;
        }
        v17 = (_QWORD *)*v17;
      }
      while ( v17 );
      if ( v14 != *(_QWORD *)(a5 + 8) )
      {
        LOBYTE(v19) = 1;
        NetioDereferenceNetBufferList(v14, v19);
      }
    }
  }
  *a8 += v13;
  result = a9;
  *a9 += v10 - v13;
  return result;
}
