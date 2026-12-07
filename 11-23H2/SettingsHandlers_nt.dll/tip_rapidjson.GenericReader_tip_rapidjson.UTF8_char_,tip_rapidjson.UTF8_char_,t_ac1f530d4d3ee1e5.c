/*
 * XREFs of ??$ParseString@$0BBA@V?$BasicIStreamWrapper@V?$basic_istream@DU?$char_traits@D@std@@@std@@@tip_rapidjson@@V?$GenericDocument@U?$UTF8@D@tip_rapidjson@@V?$MemoryPoolAllocator@VCrtAllocator@tip_rapidjson@@@2@VCrtAllocator@2@@2@@?$GenericReader@U?$UTF8@D@tip_rapidjson@@U12@VCrtAllocator@2@@tip_rapidjson@@AEAAXAEAV?$BasicIStreamWrapper@V?$basic_istream@DU?$char_traits@D@std@@@std@@@1@AEAV?$GenericDocument@U?$UTF8@D@tip_rapidjson@@V?$MemoryPoolAllocator@VCrtAllocator@tip_rapidjson@@@2@VCrtAllocator@2@@1@_N@Z
 * Callers:
 *     ??$ParseObject@$0BBA@V?$BasicIStreamWrapper@V?$basic_istream@DU?$char_traits@D@std@@@std@@@tip_rapidjson@@V?$GenericDocument@U?$UTF8@D@tip_rapidjson@@V?$MemoryPoolAllocator@VCrtAllocator@tip_rapidjson@@@2@VCrtAllocator@2@@2@@?$GenericReader@U?$UTF8@D@tip_rapidjson@@U12@VCrtAllocator@2@@tip_rapidjson@@AEAAXAEAV?$BasicIStreamWrapper@V?$basic_istream@DU?$char_traits@D@std@@@std@@@1@AEAV?$GenericDocument@U?$UTF8@D@tip_rapidjson@@V?$MemoryPoolAllocator@VCrtAllocator@tip_rapidjson@@@2@VCrtAllocator@2@@1@@Z
 *     ??$ParseValue@$0BBA@V?$BasicIStreamWrapper@V?$basic_istream@DU?$char_traits@D@std@@@std@@@tip_rapidjson@@V?$GenericDocument@U?$UTF8@D@tip_rapidjson@@V?$MemoryPoolAllocator@VCrtAllocator@tip_rapidjson@@@2@VCrtAllocator@2@@2@@?$GenericReader@U?$UTF8@D@tip_rapidjson@@U12@VCrtAllocator@2@@tip_rapidjson@@AEAAXAEAV?$BasicIStreamWrapper@V?$basic_istream@DU?$char_traits@D@std@@@std@@@1@AEAV?$GenericDocument@U?$UTF8@D@tip_rapidjson@@V?$MemoryPoolAllocator@VCrtAllocator@tip_rapidjson@@@2@VCrtAllocator@2@@1@@Z
 * Callees:
 *     ??$Encode@V?$StackStream@D@?$GenericReader@U?$UTF8@D@tip_rapidjson@@U12@VCrtAllocator@2@@tip_rapidjson@@@?$UTF8@D@tip_rapidjson@@SAXAEAV?$StackStream@D@?$GenericReader@U?$UTF8@D@tip_rapidjson@@U12@VCrtAllocator@2@@1@I@Z
 *     ??$Expand@D@?$Stack@VCrtAllocator@tip_rapidjson@@@internal@tip_rapidjson@@AEAAX_K@Z
 *     ??$ParseHex4@V?$BasicIStreamWrapper@V?$basic_istream@DU?$char_traits@D@std@@@std@@@tip_rapidjson@@@?$GenericReader@U?$UTF8@D@tip_rapidjson@@U12@VCrtAllocator@2@@tip_rapidjson@@AEAAIAEAV?$BasicIStreamWrapper@V?$basic_istream@DU?$char_traits@D@std@@@std@@@1@_K@Z
 *     ??0exception@std@@QEAA@QEBD@Z
 *     ??2@YAPEAX_K@Z
 *     ?Peek@?$BasicIStreamWrapper@V?$basic_istream@DU?$char_traits@D@std@@@std@@@tip_rapidjson@@QEBADXZ
 *     ?Resize@?$Stack@VCrtAllocator@tip_rapidjson@@@internal@tip_rapidjson@@AEAAX_K@Z
 *     ?String@?$GenericDocument@U?$UTF8@D@tip_rapidjson@@V?$MemoryPoolAllocator@VCrtAllocator@tip_rapidjson@@@2@VCrtAllocator@2@@tip_rapidjson@@QEAA_NPEBDI_N@Z
 *     ?Take@?$BasicIStreamWrapper@V?$basic_istream@DU?$char_traits@D@std@@@std@@@tip_rapidjson@@QEAADXZ
 *     _CxxThrowException_0
 */

char __fastcall tip_rapidjson::GenericReader<tip_rapidjson::UTF8<char>,tip_rapidjson::UTF8<char>,tip_rapidjson::CrtAllocator>::ParseString<272,tip_rapidjson::BasicIStreamWrapper<std::istream>,tip_rapidjson::GenericDocument<tip_rapidjson::UTF8<char>,tip_rapidjson::MemoryPoolAllocator<tip_rapidjson::CrtAllocator>,tip_rapidjson::CrtAllocator>>(
        _QWORD *a1,
        __int64 *a2,
        _QWORD *a3)
{
  unsigned int v5; // r14d
  _QWORD *v6; // rdi
  char v7; // al
  __int64 v8; // r15
  __int64 v9; // rax
  __int64 v10; // rbx
  char v11; // bl
  char *v12; // rcx
  _BYTE *v13; // rax
  _QWORD *v14; // rbx
  int v15; // r12d
  __int64 v16; // r8
  unsigned __int64 v17; // rcx
  __int64 v18; // rdx
  void *v19; // rax
  unsigned __int64 v20; // rcx
  unsigned __int64 v21; // rdx
  _BYTE *v22; // rcx
  void *v23; // rdx
  _QWORD *v25; // [rsp+20h] [rbp-30h] BYREF
  unsigned int v26; // [rsp+28h] [rbp-28h]
  _BYTE pExceptionObject[32]; // [rsp+30h] [rbp-20h] BYREF

  if ( tip_rapidjson::BasicIStreamWrapper<std::istream>::Peek(a2) != 34 )
  {
    std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
    throw (std::exception *)pExceptionObject;
  }
  tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2);
  v25 = a1;
  v5 = 0;
  v26 = 0;
  v6 = a1;
  while ( 1 )
  {
    while ( 1 )
    {
      v7 = tip_rapidjson::BasicIStreamWrapper<std::istream>::Peek(a2);
      if ( v7 != 92 )
      {
        break;
      }
      v8 = a2[1];
      tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2);
      LOBYTE(v9) = tip_rapidjson::BasicIStreamWrapper<std::istream>::Peek(a2);
      v10 = (unsigned __int8)v9;
      if ( `tip_rapidjson::GenericReader<tip_rapidjson::UTF8<char>,tip_rapidjson::UTF8<char>,tip_rapidjson::CrtAllocator>::ParseStringToStream<272,tip_rapidjson::UTF8<char>,tip_rapidjson::UTF8<char>,tip_rapidjson::BasicIStreamWrapper<std::istream>,tip_rapidjson::GenericReader<tip_rapidjson::UTF8<char>,tip_rapidjson::UTF8<char>,tip_rapidjson::CrtAllocator>::StackStream<char>>'::`2'::escape[(unsigned __int8)v9] )
      {
        tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2);
        v11 = `tip_rapidjson::GenericReader<tip_rapidjson::UTF8<char>,tip_rapidjson::UTF8<char>,tip_rapidjson::CrtAllocator>::ParseStringToStream<272,tip_rapidjson::UTF8<char>,tip_rapidjson::UTF8<char>,tip_rapidjson::BasicIStreamWrapper<std::istream>,tip_rapidjson::GenericReader<tip_rapidjson::UTF8<char>,tip_rapidjson::UTF8<char>,tip_rapidjson::CrtAllocator>::StackStream<char>>'::`2'::escape[v10];
        if ( (unsigned __int64)(v6[3] + 1LL) > v6[4] )
        {
          tip_rapidjson::internal::Stack<tip_rapidjson::CrtAllocator>::Expand<char>(v6);
        }
        v12 = (char *)v6[3];
        v13 = v12 + 1;
        if ( (unsigned __int64)(v12 + 1) > v6[4] )
        {
          std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
          throw (std::exception *)pExceptionObject;
        }
        goto LABEL_37;
      }
      v14 = a1 + 6;
      if ( (_BYTE)v9 == 117 )
      {
        tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2);
        LODWORD(v9) = tip_rapidjson::GenericReader<tip_rapidjson::UTF8<char>,tip_rapidjson::UTF8<char>,tip_rapidjson::CrtAllocator>::ParseHex4<tip_rapidjson::BasicIStreamWrapper<std::istream>>(
                        (__int64)a1,
                        a2,
                        v8);
        if ( *(_DWORD *)v14 )
        {
          return v9;
        }
        v15 = v9 - 55296;
        if ( (unsigned int)(v9 - 55296) <= 0x3FF )
        {
          LOBYTE(v9) = tip_rapidjson::BasicIStreamWrapper<std::istream>::Peek(a2);
          if ( (_BYTE)v9 == 92
            && (tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2),
                LOBYTE(v9) = tip_rapidjson::BasicIStreamWrapper<std::istream>::Peek(a2),
                (_BYTE)v9 == 117) )
          {
            tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2);
          }
          else
          {
            if ( *(_DWORD *)v14 )
            {
              std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
              throw (std::exception *)pExceptionObject;
            }
            *(_DWORD *)v14 = 9;
            a1[7] = v8;
            if ( *(_DWORD *)v14 )
            {
              goto LABEL_50;
            }
          }
          LODWORD(v9) = tip_rapidjson::GenericReader<tip_rapidjson::UTF8<char>,tip_rapidjson::UTF8<char>,tip_rapidjson::CrtAllocator>::ParseHex4<tip_rapidjson::BasicIStreamWrapper<std::istream>>(
                          (__int64)a1,
                          a2,
                          v8);
          if ( *(_DWORD *)v14 )
          {
            goto LABEL_50;
          }
          if ( (unsigned int)(v9 - 56320) > 0x3FF )
          {
            *(_DWORD *)v14 = 9;
            a1[7] = v8;
            if ( *(_DWORD *)v14 )
            {
              goto LABEL_50;
            }
          }
          LODWORD(v9) = ((v15 << 10) | (v9 - 56320)) + 0x10000;
        }
        tip_rapidjson::UTF8<char>::Encode<tip_rapidjson::GenericReader<tip_rapidjson::UTF8<char>,tip_rapidjson::UTF8<char>,tip_rapidjson::CrtAllocator>::StackStream<char>>(
          &v25,
          v9);
        v5 = v26;
        v6 = v25;
      }
      else
      {
        if ( *(_DWORD *)v14 )
        {
          std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
          throw (std::exception *)pExceptionObject;
        }
        *(_DWORD *)v14 = 10;
        a1[7] = v8;
LABEL_32:
        if ( *(_DWORD *)v14 )
        {
          return v9;
        }
      }
    }
    if ( v7 == 34 )
    {
      break;
    }
    if ( (unsigned __int8)v7 < 0x20u )
    {
      v14 = a1 + 6;
      if ( v7 )
      {
        if ( *(_DWORD *)v14 )
        {
          std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
          throw (std::exception *)pExceptionObject;
        }
        v9 = a2[1];
        *(_DWORD *)v14 = 10;
      }
      else
      {
        if ( *(_DWORD *)v14 )
        {
          std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
          throw (std::exception *)pExceptionObject;
        }
        v9 = a2[1];
        *(_DWORD *)v14 = 11;
      }
      a1[7] = v9;
      goto LABEL_32;
    }
    v11 = tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2);
    if ( (unsigned __int64)(v6[3] + 1LL) > v6[4] )
    {
      tip_rapidjson::internal::Stack<tip_rapidjson::CrtAllocator>::Expand<char>(v6);
    }
    v12 = (char *)v6[3];
    v13 = v12 + 1;
    if ( (unsigned __int64)(v12 + 1) > v6[4] )
    {
      std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
      throw (std::exception *)pExceptionObject;
    }
LABEL_37:
    ++v5;
    v6[3] = v13;
    v26 = v5;
    *v12 = v11;
  }
  tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2);
  v16 = v6[3];
  v17 = v6[4];
  if ( v16 + 1 > v17 )
  {
    v18 = v6[2];
    if ( v18 )
    {
      v20 = ((v17 - v18 + 1) >> 1) + v17 - v18;
    }
    else
    {
      if ( !*v6 )
      {
        v19 = operator new(1LL);
        v16 = v6[3];
        v18 = v6[2];
        *v6 = v19;
        v6[1] = v19;
      }
      v20 = v6[5];
    }
    v21 = v16 - v18 + 1;
    if ( v20 >= v21 )
    {
      v21 = v20;
    }
    tip_rapidjson::internal::Stack<tip_rapidjson::CrtAllocator>::Resize(v6, v21);
  }
  v22 = (_BYTE *)v6[3];
  v9 = (__int64)(v22 + 1);
  if ( (unsigned __int64)(v22 + 1) > v6[4] )
  {
    std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
    throw (std::exception *)pExceptionObject;
  }
  v6[3] = v9;
  v14 = a1 + 6;
  *v22 = 0;
  ++v5;
LABEL_50:
  if ( !*(_DWORD *)v14 )
  {
    if ( v6[3] - v6[2] < (unsigned __int64)v5 )
    {
      std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
      throw (std::exception *)pExceptionObject;
    }
    v23 = (void *)(v6[3] - v5);
    v6[3] = v23;
    LOBYTE(v9) = tip_rapidjson::GenericDocument<tip_rapidjson::UTF8<char>,tip_rapidjson::MemoryPoolAllocator<tip_rapidjson::CrtAllocator>,tip_rapidjson::CrtAllocator>::String(
                   a3,
                   v23,
                   v5 - 1);
    if ( !(_BYTE)v9 )
    {
      if ( *(_DWORD *)v14 )
      {
        std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
        throw (std::exception *)pExceptionObject;
      }
      v9 = a2[1];
      *(_DWORD *)v14 = 16;
      v14[1] = v9;
    }
  }
  return v9;
}
