/*
 * XREFs of ??$Encode@V?$StackStream@D@?$GenericReader@U?$UTF8@D@tip_rapidjson@@U12@VCrtAllocator@2@@tip_rapidjson@@@?$UTF8@D@tip_rapidjson@@SAXAEAV?$StackStream@D@?$GenericReader@U?$UTF8@D@tip_rapidjson@@U12@VCrtAllocator@2@@1@I@Z
 * Callers:
 *     ??$ParseString@$0BBA@V?$BasicIStreamWrapper@V?$basic_istream@DU?$char_traits@D@std@@@std@@@tip_rapidjson@@V?$GenericDocument@U?$UTF8@D@tip_rapidjson@@V?$MemoryPoolAllocator@VCrtAllocator@tip_rapidjson@@@2@VCrtAllocator@2@@2@@?$GenericReader@U?$UTF8@D@tip_rapidjson@@U12@VCrtAllocator@2@@tip_rapidjson@@AEAAXAEAV?$BasicIStreamWrapper@V?$basic_istream@DU?$char_traits@D@std@@@std@@@1@AEAV?$GenericDocument@U?$UTF8@D@tip_rapidjson@@V?$MemoryPoolAllocator@VCrtAllocator@tip_rapidjson@@@2@VCrtAllocator@2@@1@_N@Z
 * Callees:
 *     ??$Expand@D@?$Stack@VCrtAllocator@tip_rapidjson@@@internal@tip_rapidjson@@AEAAX_K@Z
 *     ??0exception@std@@QEAA@QEBD@Z
 *     _CxxThrowException_0
 */

_BYTE *__fastcall tip_rapidjson::UTF8<char>::Encode<tip_rapidjson::GenericReader<tip_rapidjson::UTF8<char>,tip_rapidjson::UTF8<char>,tip_rapidjson::CrtAllocator>::StackStream<char>>(
        _QWORD **a1,
        __int64 a2,
        __int64 a3)
{
  unsigned int v3; // ebx
  _QWORD *v5; // rsi
  _BYTE *result; // rax
  _BYTE *v7; // rcx
  __int64 v8; // rsi
  _BYTE *v9; // rcx
  __int64 v10; // rsi
  _BYTE *v11; // rcx
  _QWORD *v12; // rsi
  _BYTE *v13; // rcx
  __int64 v14; // rsi
  _BYTE *v15; // rcx
  _QWORD *v16; // rsi
  _BYTE *v17; // rcx
  _QWORD *v18; // rsi
  _BYTE *v19; // rcx
  _BYTE pExceptionObject[32]; // [rsp+20h] [rbp-20h] BYREF

  v3 = a2;
  if ( (unsigned int)a2 > 0x7F )
  {
    if ( (unsigned int)a2 > 0x7FF )
    {
      if ( (unsigned int)a2 > 0xFFFF )
      {
        if ( (unsigned int)a2 > 0x10FFFF )
        {
          std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
          throw (std::exception *)pExceptionObject;
        }
        v14 = (__int64)*a1;
        if ( (unsigned __int64)((*a1)[3] + 1LL) > (*a1)[4] )
        {
          tip_rapidjson::internal::Stack<tip_rapidjson::CrtAllocator>::Expand<char>(*a1, a2, a3);
        }
        v15 = *(_BYTE **)(v14 + 24);
        if ( (unsigned __int64)(v15 + 1) > *(_QWORD *)(v14 + 32) )
        {
          std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
          throw (std::exception *)pExceptionObject;
        }
        *(_QWORD *)(v14 + 24) = v15 + 1;
        *v15 = (v3 >> 18) | 0xF0;
        v16 = *a1;
        ++*((_DWORD *)a1 + 2);
        if ( (unsigned __int64)(v16[3] + 1LL) > v16[4] )
        {
          tip_rapidjson::internal::Stack<tip_rapidjson::CrtAllocator>::Expand<char>(v16, a2, a3);
        }
        v17 = (_BYTE *)v16[3];
        if ( (unsigned __int64)(v17 + 1) > v16[4] )
        {
          std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
          throw (std::exception *)pExceptionObject;
        }
        v16[3] = v17 + 1;
        *v17 = (v3 >> 12) & 0x3F | 0x80;
        v18 = *a1;
        ++*((_DWORD *)a1 + 2);
        if ( (unsigned __int64)(v18[3] + 1LL) > v18[4] )
        {
          tip_rapidjson::internal::Stack<tip_rapidjson::CrtAllocator>::Expand<char>(v18, a2, a3);
        }
        v19 = (_BYTE *)v18[3];
        if ( (unsigned __int64)(v19 + 1) > v18[4] )
        {
          std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
          throw (std::exception *)pExceptionObject;
        }
        v18[3] = v19 + 1;
        *v19 = (v3 >> 6) & 0x3F | 0x80;
        v5 = *a1;
        ++*((_DWORD *)a1 + 2);
        if ( (unsigned __int64)(v5[3] + 1LL) > v5[4] )
        {
          tip_rapidjson::internal::Stack<tip_rapidjson::CrtAllocator>::Expand<char>(v5, a2, a3);
        }
        result = (_BYTE *)v5[3];
        v7 = result + 1;
        if ( (unsigned __int64)(result + 1) > v5[4] )
        {
          std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
          throw (std::exception *)pExceptionObject;
        }
      }
      else
      {
        v10 = (__int64)*a1;
        if ( (unsigned __int64)((*a1)[3] + 1LL) > (*a1)[4] )
        {
          tip_rapidjson::internal::Stack<tip_rapidjson::CrtAllocator>::Expand<char>(*a1, a2, a3);
        }
        v11 = *(_BYTE **)(v10 + 24);
        if ( (unsigned __int64)(v11 + 1) > *(_QWORD *)(v10 + 32) )
        {
          std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
          throw (std::exception *)pExceptionObject;
        }
        *(_QWORD *)(v10 + 24) = v11 + 1;
        *v11 = (v3 >> 12) | 0xE0;
        v12 = *a1;
        ++*((_DWORD *)a1 + 2);
        if ( (unsigned __int64)(v12[3] + 1LL) > v12[4] )
        {
          tip_rapidjson::internal::Stack<tip_rapidjson::CrtAllocator>::Expand<char>(v12, a2, a3);
        }
        v13 = (_BYTE *)v12[3];
        if ( (unsigned __int64)(v13 + 1) > v12[4] )
        {
          std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
          throw (std::exception *)pExceptionObject;
        }
        v12[3] = v13 + 1;
        *v13 = (v3 >> 6) & 0x3F | 0x80;
        v5 = *a1;
        ++*((_DWORD *)a1 + 2);
        if ( (unsigned __int64)(v5[3] + 1LL) > v5[4] )
        {
          tip_rapidjson::internal::Stack<tip_rapidjson::CrtAllocator>::Expand<char>(v5, a2, a3);
        }
        result = (_BYTE *)v5[3];
        v7 = result + 1;
        if ( (unsigned __int64)(result + 1) > v5[4] )
        {
          std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
          throw (std::exception *)pExceptionObject;
        }
      }
    }
    else
    {
      v8 = (__int64)*a1;
      if ( (unsigned __int64)((*a1)[3] + 1LL) > (*a1)[4] )
      {
        tip_rapidjson::internal::Stack<tip_rapidjson::CrtAllocator>::Expand<char>(*a1, a2, a3);
      }
      v9 = *(_BYTE **)(v8 + 24);
      if ( (unsigned __int64)(v9 + 1) > *(_QWORD *)(v8 + 32) )
      {
        std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
        throw (std::exception *)pExceptionObject;
      }
      *(_QWORD *)(v8 + 24) = v9 + 1;
      *v9 = (v3 >> 6) | 0xC0;
      v5 = *a1;
      ++*((_DWORD *)a1 + 2);
      if ( (unsigned __int64)(v5[3] + 1LL) > v5[4] )
      {
        tip_rapidjson::internal::Stack<tip_rapidjson::CrtAllocator>::Expand<char>(v5, a2, a3);
      }
      result = (_BYTE *)v5[3];
      v7 = result + 1;
      if ( (unsigned __int64)(result + 1) > v5[4] )
      {
        std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
        throw (std::exception *)pExceptionObject;
      }
    }
    LOBYTE(v3) = v3 & 0x3F | 0x80;
  }
  else
  {
    v5 = *a1;
    if ( (unsigned __int64)((*a1)[3] + 1LL) > (*a1)[4] )
    {
      tip_rapidjson::internal::Stack<tip_rapidjson::CrtAllocator>::Expand<char>(*a1, a2, a3);
    }
    result = (_BYTE *)v5[3];
    v7 = result + 1;
    if ( (unsigned __int64)(result + 1) > v5[4] )
    {
      std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
      throw (std::exception *)pExceptionObject;
    }
  }
  v5[3] = v7;
  *result = v3;
  ++*((_DWORD *)a1 + 2);
  return result;
}
