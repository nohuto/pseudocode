/*
 * XREFs of GetCurrentPackageId @ 0x18007CC60
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B8C70 @ 0x1800B8C70 (sub_1800B8C70.c)
 *     memcpy @ 0x1800F32D7 (memcpy.c)
 *     sub_180138300 @ 0x180138300 (sub_180138300.c)
 */

LONG __stdcall GetCurrentPackageId(UINT32 *bufferLength, BYTE *buffer)
{
  BYTE *v2; // rbx
  _QWORD *v5; // rsi
  LONG v6; // ebx
  size_t v7; // rax
  bool v8; // cf
  __int64 v10; // rax
  BYTE *v11; // rax
  __int64 v12; // rax
  BYTE *v13; // rax
  __int64 v14; // rax
  BYTE *v15; // rax
  char v16; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0LL;
  if ( !bufferLength || *bufferLength && !buffer )
    return 87;
  sub_1800B8C70(&v16);
  v5 = qword_180383720;
  if ( !qword_180383720 )
  {
    v6 = 15700;
LABEL_8:
    sub_180138300(&v16);
    return v6;
  }
  v7 = (unsigned int)Size;
  v8 = *bufferLength < (unsigned int)Size;
  *bufferLength = Size;
  if ( v8 )
  {
    v6 = 122;
    goto LABEL_8;
  }
  memcpy(buffer, v5, v7);
  v10 = v5[2];
  if ( v10 )
    v11 = &buffer[v10 - (_QWORD)v5];
  else
    v11 = 0LL;
  *((_QWORD *)buffer + 2) = v11;
  v12 = v5[3];
  if ( v12 )
    v13 = &buffer[v12 - (_QWORD)v5];
  else
    v13 = 0LL;
  *((_QWORD *)buffer + 3) = v13;
  v14 = v5[4];
  if ( v14 )
    v15 = &buffer[v14 - (_QWORD)v5];
  else
    v15 = 0LL;
  *((_QWORD *)buffer + 4) = v15;
  if ( v5[5] )
    v2 = &buffer[v5[5] - (_QWORD)v5];
  *((_QWORD *)buffer + 5) = v2;
  sub_180138300(&v16);
  return 0;
}
