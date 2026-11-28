/*
 * XREFs of FindNextStreamW @ 0x1801802D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 *     memcpy @ 0x1800F32D7 (memcpy.c)
 */

BOOL __stdcall FindNextStreamW(HANDLE hFindStream, LPVOID lpFindStreamData)
{
  unsigned int *v4; // rsi
  unsigned int v6; // eax
  unsigned __int64 v7; // rbx

  v4 = (unsigned int *)*((_QWORD *)hFindStream + 2);
  if ( v4 == (unsigned int *)(*((_QWORD *)hFindStream + 1) + *((unsigned int *)hFindStream + 6)) )
  {
    sub_18002BF60(-1073741807);
    return 0;
  }
  else
  {
    *(_QWORD *)lpFindStreamData = *((_QWORD *)v4 + 1);
    v6 = v4[1];
    if ( v6 > 0x24E )
      v6 = 590;
    v7 = v6;
    memcpy((char *)lpFindStreamData + 8, v4 + 6, v6);
    *((_WORD *)lpFindStreamData + (v7 >> 1) + 4) = 0;
    if ( *v4 )
      *((_QWORD *)hFindStream + 2) += *v4;
    else
      *((_QWORD *)hFindStream + 2) = *((_QWORD *)hFindStream + 1) + *((unsigned int *)hFindStream + 6);
    return 1;
  }
}
