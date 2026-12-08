/*
 * XREFs of GreGetCannonicalName
 * Callers:
 *     ?vCheckMMInstance@@YAXPEAGPEAUtagDESIGNVECTOR@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@33@Z
 *     _tlgKeywordOn
 *     memmove
 */

char __fastcall GreGetCannonicalName(__int16 *Src, char *a2, unsigned int *a3, _DWORD *a4)
{
  __int16 v4; // ax
  unsigned int v8; // esi
  __int16 *i; // rdi
  size_t v10; // rbx
  __int64 v11; // rax
  __int16 *v12; // rdx
  __int16 v13; // cx
  unsigned __int16 v14; // cx
  int j; // r8d
  unsigned __int16 v16; // r9
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  int v21; // [rsp+90h] [rbp+8h] BYREF
  int v22; // [rsp+98h] [rbp+10h] BYREF
  int v23; // [rsp+A0h] [rbp+18h] BYREF
  __int64 v24; // [rsp+A8h] [rbp+20h] BYREF

  v4 = *Src;
  v8 = 0;
  for ( i = Src; v4 && (v4 != 95 || (unsigned __int16)(i[1] - 48) > 9u); v4 = *i )
  {
    ++i;
  }
  v10 = 2LL * (unsigned int)(i - Src);
  LOBYTE(v11) = (unsigned __int8)memmove(a2, Src, v10);
  *(_WORD *)&a2[v10] = 0;
  if ( *i == 95 )
  {
    v12 = i + 1;
    v13 = i[1];
    LOBYTE(v11) = v13 - 48;
    if ( (unsigned __int16)(v13 - 48) <= 9u )
    {
      while ( v13 )
      {
        LOWORD(v11) = v13;
        do
        {
          if ( (unsigned __int16)v11 >= 0x30u )
          {
            v14 = v11;
            if ( (unsigned __int16)v11 <= 0x39u )
            {
              break;
            }
          }
          v14 = *++v12;
          LOWORD(v11) = *v12;
        }
        while ( *v12 );
        if ( !v14 )
        {
          break;
        }
        for ( j = v14 - 48; ; j = v16 + 2 * (5 * j - 24) )
        {
          v16 = *++v12;
          if ( !*v12 )
          {
            break;
          }
          LOBYTE(v11) = v16 - 48;
          if ( (unsigned __int16)(v16 - 48) > 9u )
          {
            break;
          }
          LOBYTE(v11) = *v12;
        }
        if ( v8 >= 0x10 )
        {
          if ( (unsigned int)dword_1C035A1B8 > 5 )
          {
            LOBYTE(v11) = tlgKeywordOn((__int64)&dword_1C035A1B8, 0x400000000000LL);
            if ( (_BYTE)v11 )
            {
              v21 = 0;
              v22 = 1;
              v24 = 0x1000000LL;
              v23 = 111969;
              LOBYTE(v11) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                              v17,
                              byte_1C0323F9C,
                              v18,
                              v19,
                              (__int64)&v23,
                              (__int64)&v24,
                              (__int64)&v22,
                              (__int64)&v21);
            }
          }
          break;
        }
        v11 = v8++;
        a4[v11 + 2] = j;
        v13 = *v12;
      }
    }
  }
  *a3 = v8;
  a4[1] = v8;
  *a4 = 134248036;
  return v11;
}
