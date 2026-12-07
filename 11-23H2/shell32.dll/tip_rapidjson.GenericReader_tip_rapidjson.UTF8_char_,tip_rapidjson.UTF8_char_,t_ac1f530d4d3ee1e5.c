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
  int v5; // eax
  unsigned int v6; // r14d
  _QWORD *i; // rdi
  int v8; // eax
  __int64 v9; // r15
  int v10; // eax
  bool v11; // zf
  unsigned __int8 v12; // cl
  unsigned __int8 v13; // dl
  _BYTE *v14; // rax
  __int64 v15; // rbx
  __int64 v16; // rdx
  __int64 v17; // r8
  char v18; // bl
  _BYTE *v19; // rax
  _QWORD *v20; // rbx
  __int64 v21; // r8
  int v22; // r12d
  __int64 v23; // rdx
  char v24; // bl
  __int64 v25; // r8
  char *v26; // rcx
  __int64 v27; // rdx
  unsigned __int64 v28; // rcx
  __int64 v29; // r8
  LPVOID v30; // rax
  unsigned __int64 v31; // rcx
  unsigned __int64 v32; // rdx
  void *v33; // rdx
  _QWORD *v35; // [rsp+20h] [rbp-30h] BYREF
  int v36; // [rsp+28h] [rbp-28h]
  _BYTE pExceptionObject[32]; // [rsp+30h] [rbp-20h] BYREF

  v5 = std::istream::peek(*a2);
  if ( v5 == -1 || (_BYTE)v5 != 34 )
  {
    std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
    throw (std::exception *)pExceptionObject;
  }
  tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2);
  v35 = a1;
  v6 = 0;
  v36 = 0;
  for ( i = a1; ; i = v35 )
  {
    while ( 1 )
    {
      v8 = std::istream::peek(*a2);
      if ( v8 == -1 )
      {
        LOBYTE(v8) = 0;
LABEL_54:
        v20 = a1 + 6;
        if ( !(_BYTE)v8 )
        {
          if ( *(_DWORD *)v20 )
          {
            std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
            throw (std::exception *)pExceptionObject;
          }
          v14 = (_BYTE *)a2[1];
          a1[7] = v14;
          *(_DWORD *)v20 = 11;
          goto LABEL_61;
        }
        if ( *(_DWORD *)v20 )
        {
          std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
          throw (std::exception *)pExceptionObject;
        }
        v14 = (_BYTE *)a2[1];
        a1[7] = v14;
LABEL_60:
        *(_DWORD *)v20 = 10;
        goto LABEL_61;
      }
      if ( (_BYTE)v8 == 92 )
      {
        break;
      }
      if ( (_BYTE)v8 == 34 )
      {
        tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2);
        v27 = i[3];
        v28 = i[4];
        if ( v27 + 1 > v28 )
        {
          v29 = i[2];
          if ( v29 )
          {
            v31 = ((v28 - v29 + 1) >> 1) + v28 - v29;
          }
          else
          {
            if ( !*i )
            {
              v30 = operator new(1uLL);
              v27 = i[3];
              v29 = i[2];
              *i = v30;
              i[1] = v30;
            }
            v31 = i[5];
          }
          v32 = v27 - v29 + 1;
          if ( v31 >= v32 )
          {
            v32 = v31;
          }
          tip_rapidjson::internal::Stack<tip_rapidjson::CrtAllocator>::Resize(i, v32, v29);
        }
        v14 = (_BYTE *)i[3];
        if ( (unsigned __int64)(v14 + 1) > i[4] )
        {
          std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
          throw (std::exception *)pExceptionObject;
        }
        i[3] = v14 + 1;
        v20 = a1 + 6;
        *v14 = 0;
        ++v6;
        goto LABEL_61;
      }
      if ( (unsigned __int8)v8 < 0x20u )
      {
        goto LABEL_54;
      }
      v24 = tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2);
      if ( (unsigned __int64)(i[3] + 1LL) > i[4] )
      {
        tip_rapidjson::internal::Stack<tip_rapidjson::CrtAllocator>::Expand<char>(i, v23, v25);
      }
      v26 = (char *)i[3];
      if ( (unsigned __int64)(v26 + 1) > i[4] )
      {
        std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
        throw (std::exception *)pExceptionObject;
      }
      i[3] = v26 + 1;
      *v26 = v24;
LABEL_30:
      v36 = ++v6;
    }
    v9 = a2[1];
    tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2);
    v10 = std::istream::peek(*a2);
    v11 = v10 == -1;
    v12 = v10;
    v13 = 0;
    v14 = `tip_rapidjson::GenericReader<tip_rapidjson::UTF8<char>,tip_rapidjson::UTF8<char>,tip_rapidjson::CrtAllocator>::ParseStringToStream<272,tip_rapidjson::UTF8<char>,tip_rapidjson::UTF8<char>,tip_rapidjson::BasicIStreamWrapper<std::istream>,tip_rapidjson::GenericReader<tip_rapidjson::UTF8<char>,tip_rapidjson::UTF8<char>,tip_rapidjson::CrtAllocator>::StackStream<char>>'::`2'::escape;
    if ( !v11 )
    {
      v13 = v12;
    }
    v15 = v13;
    if ( `tip_rapidjson::GenericReader<tip_rapidjson::UTF8<char>,tip_rapidjson::UTF8<char>,tip_rapidjson::CrtAllocator>::ParseStringToStream<272,tip_rapidjson::UTF8<char>,tip_rapidjson::UTF8<char>,tip_rapidjson::BasicIStreamWrapper<std::istream>,tip_rapidjson::GenericReader<tip_rapidjson::UTF8<char>,tip_rapidjson::UTF8<char>,tip_rapidjson::CrtAllocator>::StackStream<char>>'::`2'::escape[v13] )
    {
      tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2);
      v18 = `tip_rapidjson::GenericReader<tip_rapidjson::UTF8<char>,tip_rapidjson::UTF8<char>,tip_rapidjson::CrtAllocator>::ParseStringToStream<272,tip_rapidjson::UTF8<char>,tip_rapidjson::UTF8<char>,tip_rapidjson::BasicIStreamWrapper<std::istream>,tip_rapidjson::GenericReader<tip_rapidjson::UTF8<char>,tip_rapidjson::UTF8<char>,tip_rapidjson::CrtAllocator>::StackStream<char>>'::`2'::escape[v15];
      if ( (unsigned __int64)(i[3] + 1LL) > i[4] )
      {
        tip_rapidjson::internal::Stack<tip_rapidjson::CrtAllocator>::Expand<char>(i, v16, v17);
      }
      v19 = (_BYTE *)i[3];
      if ( (unsigned __int64)(v19 + 1) > i[4] )
      {
        std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
        throw (std::exception *)pExceptionObject;
      }
      i[3] = v19 + 1;
      *v19 = v18;
      goto LABEL_30;
    }
    v20 = a1 + 6;
    if ( v13 != 117 )
    {
      if ( *(_DWORD *)v20 )
      {
        std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
        throw (std::exception *)pExceptionObject;
      }
      a1[7] = v9;
      goto LABEL_60;
    }
    tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2);
    LODWORD(v14) = tip_rapidjson::GenericReader<tip_rapidjson::UTF8<char>,tip_rapidjson::UTF8<char>,tip_rapidjson::CrtAllocator>::ParseHex4<tip_rapidjson::BasicIStreamWrapper<std::istream>>(
                     (__int64)a1,
                     a2,
                     v9);
    if ( *(_DWORD *)v20 )
    {
      return (char)v14;
    }
    v22 = (_DWORD)v14 - 55296;
    if ( (unsigned int)((_DWORD)v14 - 55296) <= 0x3FF )
    {
      break;
    }
LABEL_23:
    tip_rapidjson::UTF8<char>::Encode<tip_rapidjson::GenericReader<tip_rapidjson::UTF8<char>,tip_rapidjson::UTF8<char>,tip_rapidjson::CrtAllocator>::StackStream<char>>(
      &v35,
      (unsigned int)v14,
      v21);
    v6 = v36;
  }
  LODWORD(v14) = std::istream::peek(*a2);
  if ( (_DWORD)v14 != -1 && (_BYTE)v14 == 92 )
  {
    tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2);
    LODWORD(v14) = std::istream::peek(*a2);
    if ( (_DWORD)v14 != -1 && (_BYTE)v14 == 117 )
    {
      tip_rapidjson::BasicIStreamWrapper<std::istream>::Take(a2);
      LODWORD(v14) = tip_rapidjson::GenericReader<tip_rapidjson::UTF8<char>,tip_rapidjson::UTF8<char>,tip_rapidjson::CrtAllocator>::ParseHex4<tip_rapidjson::BasicIStreamWrapper<std::istream>>(
                       (__int64)a1,
                       a2,
                       v9);
      if ( *(_DWORD *)v20 )
      {
        goto LABEL_61;
      }
      if ( (unsigned int)((_DWORD)v14 - 56320) > 0x3FF )
      {
        *(_DWORD *)v20 = 9;
        a1[7] = v9;
        goto LABEL_61;
      }
      LODWORD(v14) = (((_DWORD)v14 - 56320) | (v22 << 10)) + 0x10000;
      goto LABEL_23;
    }
  }
  if ( *(_DWORD *)v20 )
  {
    std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
    throw (std::exception *)pExceptionObject;
  }
  *(_DWORD *)v20 = 9;
  a1[7] = v9;
LABEL_61:
  if ( !*(_DWORD *)v20 )
  {
    if ( i[3] - i[2] < (unsigned __int64)v6 )
    {
      std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
      throw (std::exception *)pExceptionObject;
    }
    v33 = (void *)(i[3] - v6);
    i[3] = v33;
    LOBYTE(v14) = tip_rapidjson::GenericDocument<tip_rapidjson::UTF8<char>,tip_rapidjson::MemoryPoolAllocator<tip_rapidjson::CrtAllocator>,tip_rapidjson::CrtAllocator>::String(
                    a3,
                    v33,
                    v6 - 1);
    if ( !(_BYTE)v14 )
    {
      if ( *(_DWORD *)v20 )
      {
        std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
        throw (std::exception *)pExceptionObject;
      }
      v14 = (_BYTE *)a2[1];
      *(_DWORD *)v20 = 16;
      v20[1] = v14;
    }
  }
  return (char)v14;
}
