/*
 * XREFs of ??$ParseString@$0BBA@V?$BasicIStreamWrapper@V?$basic_istream@DU?$char_traits@D@std@@@std@@@tip_rapidjson@@V?$GenericDocument@U?$UTF8@D@tip_rapidjson@@V?$MemoryPoolAllocator@VCrtAllocator@tip_rapidjson@@@2@VCrtAllocator@2@@2@@?$GenericReader@U?$UTF8@D@tip_rapidjson@@U12@VCrtAllocator@2@@tip_rapidjson@@AEAAXAEAV?$BasicIStreamWrapper@V?$basic_istream@DU?$char_traits@D@std@@@std@@@1@AEAV?$GenericDocument@U?$UTF8@D@tip_rapidjson@@V?$MemoryPoolAllocator@VCrtAllocator@tip_rapidjson@@@2@VCrtAllocator@2@@1@_N@Z @ 0x18027A224
 * Callers:
 *     ??$ParseObject@$0BBA@V?$BasicIStreamWrapper@V?$basic_istream@DU?$char_traits@D@std@@@std@@@tip_rapidjson@@V?$GenericDocument@U?$UTF8@D@tip_rapidjson@@V?$MemoryPoolAllocator@VCrtAllocator@tip_rapidjson@@@2@VCrtAllocator@2@@2@@?$GenericReader@U?$UTF8@D@tip_rapidjson@@U12@VCrtAllocator@2@@tip_rapidjson@@AEAAXAEAV?$BasicIStreamWrapper@V?$basic_istream@DU?$char_traits@D@std@@@std@@@1@AEAV?$GenericDocument@U?$UTF8@D@tip_rapidjson@@V?$MemoryPoolAllocator@VCrtAllocator@tip_rapidjson@@@2@VCrtAllocator@2@@1@@Z @ 0x180279DA0 (--$ParseObject@$0BBA@V-$BasicIStreamWrapper@V-$basic_istream@DU-$char_traits@D@std@@@std@@@tip_r.c)
 *     ??$ParseValue@$0BBA@V?$BasicIStreamWrapper@V?$basic_istream@DU?$char_traits@D@std@@@std@@@tip_rapidjson@@V?$GenericDocument@U?$UTF8@D@tip_rapidjson@@V?$MemoryPoolAllocator@VCrtAllocator@tip_rapidjson@@@2@VCrtAllocator@2@@2@@?$GenericReader@U?$UTF8@D@tip_rapidjson@@U12@VCrtAllocator@2@@tip_rapidjson@@AEAAXAEAV?$BasicIStreamWrapper@V?$basic_istream@DU?$char_traits@D@std@@@std@@@1@AEAV?$GenericDocument@U?$UTF8@D@tip_rapidjson@@V?$MemoryPoolAllocator@VCrtAllocator@tip_rapidjson@@@2@VCrtAllocator@2@@1@@Z @ 0x18027A858 (--$ParseValue@$0BBA@V-$BasicIStreamWrapper@V-$basic_istream@DU-$char_traits@D@std@@@std@@@tip_ra.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x180168BB0 (_CxxThrowException_0.c)
 *     ?Take@?$BasicIStreamWrapper@V?$basic_istream@DU?$char_traits@D@std@@@std@@@tip_rapidjson@@QEAADXZ @ 0x1801A0D62 (-Take@-$BasicIStreamWrapper@V-$basic_istream@DU-$char_traits@D@std@@@std@@@tip_rapidjson@@QEAADX.c)
 *     ??0exception@std@@QEAA@QEBD@Z @ 0x18024DE44 (--0exception@std@@QEAA@QEBD@Z.c)
 *     ??$Encode@V?$StackStream@D@?$GenericReader@U?$UTF8@D@tip_rapidjson@@U12@VCrtAllocator@2@@tip_rapidjson@@@?$UTF8@D@tip_rapidjson@@SAXAEAV?$StackStream@D@?$GenericReader@U?$UTF8@D@tip_rapidjson@@U12@VCrtAllocator@2@@1@I@Z @ 0x180277D4C (--$Encode@V-$StackStream@D@-$GenericReader@U-$UTF8@D@tip_rapidjson@@U12@VCrtAllocator@2@@tip_rap.c)
 *     ??$Expand@D@?$Stack@VCrtAllocator@tip_rapidjson@@@internal@tip_rapidjson@@AEAAX_K@Z @ 0x180278114 (--$Expand@D@-$Stack@VCrtAllocator@tip_rapidjson@@@internal@tip_rapidjson@@AEAAX_K@Z.c)
 *     ??$ParseHex4@V?$BasicIStreamWrapper@V?$basic_istream@DU?$char_traits@D@std@@@std@@@tip_rapidjson@@@?$GenericReader@U?$UTF8@D@tip_rapidjson@@U12@VCrtAllocator@2@@tip_rapidjson@@AEAAIAEAV?$BasicIStreamWrapper@V?$basic_istream@DU?$char_traits@D@std@@@std@@@1@_K@Z @ 0x1802788D4 (--$ParseHex4@V-$BasicIStreamWrapper@V-$basic_istream@DU-$char_traits@D@std@@@std@@@tip_rapidjson.c)
 *     ?Resize@?$Stack@VCrtAllocator@tip_rapidjson@@@internal@tip_rapidjson@@AEAAX_K@Z @ 0x1802852E8 (-Resize@-$Stack@VCrtAllocator@tip_rapidjson@@@internal@tip_rapidjson@@AEAAX_K@Z.c)
 *     ?String@?$GenericDocument@U?$UTF8@D@tip_rapidjson@@V?$MemoryPoolAllocator@VCrtAllocator@tip_rapidjson@@@2@VCrtAllocator@2@@tip_rapidjson@@QEAA_NPEBDI_N@Z @ 0x180285D78 (-String@-$GenericDocument@U-$UTF8@D@tip_rapidjson@@V-$MemoryPoolAllocator@VCrtAllocator@tip_rapi.c)
 */

_BYTE *__fastcall tip_rapidjson::GenericReader<tip_rapidjson::UTF8<char>,tip_rapidjson::UTF8<char>,tip_rapidjson::CrtAllocator>::ParseString<272,tip_rapidjson::BasicIStreamWrapper<std::istream>,tip_rapidjson::GenericDocument<tip_rapidjson::UTF8<char>,tip_rapidjson::MemoryPoolAllocator<tip_rapidjson::CrtAllocator>,tip_rapidjson::CrtAllocator>>(
        __int64 a1,
        _QWORD *a2,
        __int64 a3)
{
  int v5; // eax
  unsigned int v6; // r14d
  _QWORD *i; // rdi
  int v8; // eax
  __int64 v9; // r15
  int v10; // eax
  bool v11; // zf
  unsigned __int8 v12; // cl
  unsigned __int8 v13; // dl
  _BYTE *result; // rax
  __int64 v15; // rbx
  char v16; // bl
  _BYTE *v17; // rax
  __int64 v18; // rbx
  int v19; // r12d
  char v20; // bl
  char *v21; // rcx
  __int64 v22; // rdx
  unsigned __int64 v23; // rcx
  __int64 v24; // r8
  LPVOID v25; // rax
  unsigned __int64 v26; // rcx
  unsigned __int64 v27; // rdx
  __int64 v28; // rdx
  _QWORD *v29; // [rsp+20h] [rbp-30h] BYREF
  int v30; // [rsp+28h] [rbp-28h]
  _BYTE pExceptionObject[32]; // [rsp+30h] [rbp-20h] BYREF

  v5 = std::istream::peek(*a2);
  if ( v5 == -1 || (_BYTE)v5 != 34 )
  {
    std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
    throw (std::exception *)pExceptionObject;
  }
  tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2);
  v29 = (_QWORD *)a1;
  v6 = 0;
  v30 = 0;
  for ( i = (_QWORD *)a1; ; i = v29 )
  {
    while ( 1 )
    {
      v8 = std::istream::peek(*a2);
      if ( v8 == -1 )
      {
        LOBYTE(v8) = 0;
LABEL_54:
        v18 = a1 + 48;
        if ( !(_BYTE)v8 )
        {
          if ( *(_DWORD *)v18 )
          {
            std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
            throw (std::exception *)pExceptionObject;
          }
          result = (_BYTE *)a2[1];
          *(_QWORD *)(a1 + 56) = result;
          *(_DWORD *)v18 = 11;
          goto LABEL_61;
        }
        if ( *(_DWORD *)v18 )
        {
          std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
          throw (std::exception *)pExceptionObject;
        }
        result = (_BYTE *)a2[1];
        *(_QWORD *)(a1 + 56) = result;
LABEL_60:
        *(_DWORD *)v18 = 10;
        goto LABEL_61;
      }
      if ( (_BYTE)v8 == 92 )
        break;
      if ( (_BYTE)v8 == 34 )
      {
        tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2);
        v22 = i[3];
        v23 = i[4];
        if ( v22 + 1 > v23 )
        {
          v24 = i[2];
          if ( v24 )
          {
            v26 = ((v23 - v24 + 1) >> 1) + v23 - v24;
          }
          else
          {
            if ( !*i )
            {
              v25 = operator new(1uLL);
              v22 = i[3];
              v24 = i[2];
              *i = v25;
              i[1] = v25;
            }
            v26 = i[5];
          }
          v27 = v22 - v24 + 1;
          if ( v26 >= v27 )
            v27 = v26;
          tip_rapidjson::internal::Stack<tip_rapidjson::CrtAllocator>::Resize(i, v27);
        }
        result = (_BYTE *)i[3];
        if ( (unsigned __int64)(result + 1) > i[4] )
        {
          std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
          throw (std::exception *)pExceptionObject;
        }
        i[3] = result + 1;
        v18 = a1 + 48;
        *result = 0;
        ++v6;
        goto LABEL_61;
      }
      if ( (unsigned __int8)v8 < 0x20u )
        goto LABEL_54;
      v20 = tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2);
      if ( (unsigned __int64)(i[3] + 1LL) > i[4] )
        tip_rapidjson::internal::Stack<tip_rapidjson::CrtAllocator>::Expand<char>(i);
      v21 = (char *)i[3];
      if ( (unsigned __int64)(v21 + 1) > i[4] )
      {
        std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
        throw (std::exception *)pExceptionObject;
      }
      i[3] = v21 + 1;
      *v21 = v20;
LABEL_30:
      v30 = ++v6;
    }
    v9 = a2[1];
    tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2);
    v10 = std::istream::peek(*a2);
    v11 = v10 == -1;
    v12 = v10;
    v13 = 0;
    result = `tip_rapidjson::GenericReader<tip_rapidjson::UTF8<char>,tip_rapidjson::UTF8<char>,tip_rapidjson::CrtAllocator>::ParseStringToStream<272,tip_rapidjson::UTF8<char>,tip_rapidjson::UTF8<char>,tip_rapidjson::BasicIStreamWrapper<std::istream>,tip_rapidjson::GenericReader<tip_rapidjson::UTF8<char>,tip_rapidjson::UTF8<char>,tip_rapidjson::CrtAllocator>::StackStream<char>>'::`2'::escape;
    if ( !v11 )
      v13 = v12;
    v15 = v13;
    if ( `tip_rapidjson::GenericReader<tip_rapidjson::UTF8<char>,tip_rapidjson::UTF8<char>,tip_rapidjson::CrtAllocator>::ParseStringToStream<272,tip_rapidjson::UTF8<char>,tip_rapidjson::UTF8<char>,tip_rapidjson::BasicIStreamWrapper<std::istream>,tip_rapidjson::GenericReader<tip_rapidjson::UTF8<char>,tip_rapidjson::UTF8<char>,tip_rapidjson::CrtAllocator>::StackStream<char>>'::`2'::escape[v13] )
    {
      tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2);
      v16 = `tip_rapidjson::GenericReader<tip_rapidjson::UTF8<char>,tip_rapidjson::UTF8<char>,tip_rapidjson::CrtAllocator>::ParseStringToStream<272,tip_rapidjson::UTF8<char>,tip_rapidjson::UTF8<char>,tip_rapidjson::BasicIStreamWrapper<std::istream>,tip_rapidjson::GenericReader<tip_rapidjson::UTF8<char>,tip_rapidjson::UTF8<char>,tip_rapidjson::CrtAllocator>::StackStream<char>>'::`2'::escape[v15];
      if ( (unsigned __int64)(i[3] + 1LL) > i[4] )
        tip_rapidjson::internal::Stack<tip_rapidjson::CrtAllocator>::Expand<char>(i);
      v17 = (_BYTE *)i[3];
      if ( (unsigned __int64)(v17 + 1) > i[4] )
      {
        std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
        throw (std::exception *)pExceptionObject;
      }
      i[3] = v17 + 1;
      *v17 = v16;
      goto LABEL_30;
    }
    v18 = a1 + 48;
    if ( v13 != 117 )
    {
      if ( *(_DWORD *)v18 )
      {
        std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
        throw (std::exception *)pExceptionObject;
      }
      *(_QWORD *)(a1 + 56) = v9;
      goto LABEL_60;
    }
    tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2);
    result = (_BYTE *)tip_rapidjson::GenericReader<tip_rapidjson::UTF8<char>,tip_rapidjson::UTF8<char>,tip_rapidjson::CrtAllocator>::ParseHex4<tip_rapidjson::BasicIStreamWrapper<std::istream>>(
                        a1,
                        a2,
                        v9);
    if ( *(_DWORD *)v18 )
      return result;
    v19 = (_DWORD)result - 55296;
    if ( (unsigned int)((_DWORD)result - 55296) <= 0x3FF )
      break;
LABEL_23:
    tip_rapidjson::UTF8<char>::Encode<tip_rapidjson::GenericReader<tip_rapidjson::UTF8<char>,tip_rapidjson::UTF8<char>,tip_rapidjson::CrtAllocator>::StackStream<char>>(
      &v29,
      (unsigned int)result);
    v6 = v30;
  }
  result = (_BYTE *)std::istream::peek(*a2);
  if ( (_DWORD)result != -1 && (_BYTE)result == 92 )
  {
    tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2);
    result = (_BYTE *)std::istream::peek(*a2);
    if ( (_DWORD)result != -1 && (_BYTE)result == 117 )
    {
      tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2);
      result = (_BYTE *)tip_rapidjson::GenericReader<tip_rapidjson::UTF8<char>,tip_rapidjson::UTF8<char>,tip_rapidjson::CrtAllocator>::ParseHex4<tip_rapidjson::BasicIStreamWrapper<std::istream>>(
                          a1,
                          a2,
                          v9);
      if ( *(_DWORD *)v18 )
        goto LABEL_61;
      if ( (unsigned int)((_DWORD)result - 56320) > 0x3FF )
      {
        *(_DWORD *)v18 = 9;
        *(_QWORD *)(a1 + 56) = v9;
        goto LABEL_61;
      }
      LODWORD(result) = (((_DWORD)result - 56320) | (v19 << 10)) + 0x10000;
      goto LABEL_23;
    }
  }
  if ( *(_DWORD *)v18 )
  {
    std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
    throw (std::exception *)pExceptionObject;
  }
  *(_DWORD *)v18 = 9;
  *(_QWORD *)(a1 + 56) = v9;
LABEL_61:
  if ( !*(_DWORD *)v18 )
  {
    if ( i[3] - i[2] < (unsigned __int64)v6 )
    {
      std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
      throw (std::exception *)pExceptionObject;
    }
    v28 = i[3] - v6;
    i[3] = v28;
    result = (_BYTE *)tip_rapidjson::GenericDocument<tip_rapidjson::UTF8<char>,tip_rapidjson::MemoryPoolAllocator<tip_rapidjson::CrtAllocator>,tip_rapidjson::CrtAllocator>::String(
                        a3,
                        v28,
                        v6 - 1);
    if ( !(_BYTE)result )
    {
      if ( *(_DWORD *)v18 )
      {
        std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
        throw (std::exception *)pExceptionObject;
      }
      result = (_BYTE *)a2[1];
      *(_DWORD *)v18 = 16;
      *(_QWORD *)(v18 + 8) = result;
    }
  }
  return result;
}
