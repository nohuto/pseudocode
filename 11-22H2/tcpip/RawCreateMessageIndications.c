/*
 * XREFs of RawCreateMessageIndications @ 0x1C009D5DC
 * Callers:
 *     RawDeliverDatagrams @ 0x1C009D2BC (RawDeliverDatagrams.c)
 * Callees:
 *     InetInspectReceiveDatagram @ 0x1C001DB80 (InetInspectReceiveDatagram.c)
 *     RawCreateMessageIndication @ 0x1C009D73C (RawCreateMessageIndication.c)
 *     RawSegmentUro @ 0x1C0159EF4 (RawSegmentUro.c)
 */

_DWORD *__fastcall RawCreateMessageIndications(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4,
        __int64 a5,
        _DWORD *a6,
        _QWORD **a7,
        _DWORD *a8,
        _DWORD *a9)
{
  unsigned __int16 v9; // r8
  unsigned __int16 v10; // bp
  int v11; // r12d
  unsigned __int16 v13; // r15
  __int64 v14; // rbx
  int v15; // eax
  int v16; // eax
  _QWORD *v17; // rdi
  __int64 MessageIndication; // rax
  __int64 v19; // rdx
  _DWORD *result; // rax
  __int64 v21; // [rsp+30h] [rbp-68h]
  __int64 v22; // [rsp+40h] [rbp-58h]

  v9 = *(_WORD *)(a1 + 24);
  v10 = 1;
  v11 = a2;
  v13 = 0;
  v14 = *(_QWORD *)(a5 + 8);
  if ( *(_WORD *)(v14 + 280) )
    v10 = *(_WORD *)(v14 + 280);
  if ( v9 == 2 )
    v15 = *(_DWORD *)(a5 + 48);
  else
    v15 = 0;
  v16 = InetInspectReceiveDatagram(a2, *(_QWORD *)(a2 + 88), v9, *(_DWORD *)(a5 + 44), 0, 0, v21, a5, v22, 0, v15);
  *a6 = v16;
  if ( v16 )
  {
    if ( v16 == 2 )
    {
      v10 = 0;
    }
    else if ( !*(_WORD *)(v14 + 280) || (v14 = RawSegmentUro(a1, v14, *(unsigned int *)(a5 + 48))) != 0 )
    {
      v17 = *(_QWORD **)(v14 + 8);
      do
      {
        MessageIndication = RawCreateMessageIndication(a1, v11, a3, a4, v14, (__int64)v17, a5);
        **a7 = MessageIndication;
        if ( MessageIndication )
        {
          *a7 = (_QWORD *)MessageIndication;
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
