/*
 * XREFs of HdlspPutWideString
 * Callers:
 *     HdlspDispatch
 * Callees:
 *     __report_rangecheckfailure
 *     HdlspSendStringAtBaud
 *     HdlspUTF8Encode
 */

char __fastcall HdlspPutWideString(unsigned __int16 *a1, __int64 a2, __int64 a3)
{
  unsigned __int16 *v3; // rbx
  _BYTE *v4; // rdi
  _BYTE *v5; // r9
  _BYTE *v6; // rsi
  unsigned __int64 v7; // rax
  char v8; // cl
  __int16 v10; // [rsp+30h] [rbp+8h] BYREF
  char v11; // [rsp+32h] [rbp+Ah]

  v3 = a1;
  v10 = 0;
  v11 = 0;
  v4 = (_BYTE *)HeadlessGlobals[3];
  v5 = v4;
  v6 = v4 + 79;
  while ( *v3 )
  {
    if ( v5 < v6 )
    {
      HdlspUTF8Encode(*v3, &v10);
      v7 = 0LL;
      LODWORD(a2) = 0;
      do
      {
        v8 = *((_BYTE *)&v10 + v7);
        if ( v8 )
        {
          *v5++ = v8;
          if ( v7 >= 3 )
          {
            _report_rangecheckfailure();
          }
          *((_BYTE *)&v10 + v7) = 0;
        }
        a2 = (unsigned int)(a2 + 1);
        ++v7;
      }
      while ( (unsigned int)a2 < 3 );
      ++v3;
    }
    else
    {
      *v6 = 0;
      HdlspSendStringAtBaud(v4, a2, a3);
      v5 = (_BYTE *)HeadlessGlobals[3];
    }
  }
  *v5 = 0;
  return HdlspSendStringAtBaud(v4, a2, a3);
}
