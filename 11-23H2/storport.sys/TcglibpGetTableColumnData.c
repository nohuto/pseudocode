/*
 * XREFs of TcglibpGetTableColumnData
 * Callers:
 *     TcglibActivateLockingSpEx
 *     TcglibGetMsid
 *     TcglibpGetCapabilities
 *     TcglibpGetSecretProtection
 *     TcglibpValidateSidPin
 *     TcglibSetSidPin
 * Callees:
 *     TcglibpGetTableColumns
 */

__int64 __fastcall TcglibpGetTableColumnData(
        int **a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        int a6,
        _DWORD *a7)
{
  __int64 result; // rax
  unsigned int v8[2]; // [rsp+20h] [rbp-40h] BYREF
  __int64 *v9; // [rsp+28h] [rbp-38h]
  int v10; // [rsp+30h] [rbp-30h]
  int v11; // [rsp+34h] [rbp-2Ch]
  __int64 v12; // [rsp+38h] [rbp-28h] BYREF
  int v13; // [rsp+40h] [rbp-20h]
  int v14; // [rsp+44h] [rbp-1Ch]
  __int64 v15; // [rsp+48h] [rbp-18h]
  int v16; // [rsp+50h] [rbp-10h]
  int v17; // [rsp+54h] [rbp-Ch]

  v11 = 0;
  v17 = 0;
  v12 = a4;
  v15 = a5;
  v16 = a6;
  v8[0] = a4;
  v8[1] = a4;
  v9 = &v12;
  v13 = 4;
  v14 = 8;
  v10 = 1;
  result = TcglibpGetTableColumns(a1, a2, a3, v8);
  if ( a7 )
  {
    *a7 = v16;
  }
  return result;
}
