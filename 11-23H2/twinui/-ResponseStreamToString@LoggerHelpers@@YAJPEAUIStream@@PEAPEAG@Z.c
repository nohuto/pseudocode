/*
 * XREFs of ?ResponseStreamToString@LoggerHelpers@@YAJPEAUIStream@@PEAPEAG@Z @ 0x1801D6770
 * Callers:
 *     _lambda_78d7c14e4434c261fdd2046853500839_::operator() @ 0x1801B5E54 (_lambda_78d7c14e4434c261fdd2046853500839_--operator().c)
 *     _lambda_81ba5af4621cc8b50470da6eed93ab58_::operator() @ 0x1801B6008 (_lambda_81ba5af4621cc8b50470da6eed93ab58_--operator().c)
 *     _lambda_c2a160b05f5ca89958184f2148a4ae63_::operator() @ 0x1801B6D20 (_lambda_c2a160b05f5ca89958184f2148a4ae63_--operator().c)
 * Callees:
 *     <none>
 */

__int64 __fastcall LoggerHelpers::ResponseStreamToString(IStream *pstm, struct IStream *a2, unsigned __int16 **a3)
{
  HRESULT v5; // edi
  ULARGE_INTEGER v6; // rsi
  _BYTE *v7; // rax
  _BYTE *v8; // rbx
  ULARGE_INTEGER pui; // [rsp+48h] [rbp+10h] BYREF

  a2->__vftable = 0LL;
  v5 = IStream_Reset(pstm);
  if ( v5 >= 0 )
  {
    v5 = IStream_Size(pstm, &pui);
    if ( v5 >= 0 )
    {
      v6 = pui;
      if ( pui.QuadPart )
      {
        v7 = CoTaskMemAlloc(pui.QuadPart + 1);
        v8 = v7;
        if ( v7 )
        {
          v5 = IStream_Read(pstm, v7, v6.LowPart);
          if ( v5 >= 0 )
          {
            v8[v6.QuadPart] = 0;
            v5 = SHAnsiToUnicodeCPAlloc(65001LL, v8, a2);
          }
        }
        else
        {
          v5 = -2147024882;
        }
        CoTaskMemFree(v8);
      }
    }
  }
  return (unsigned int)v5;
}
