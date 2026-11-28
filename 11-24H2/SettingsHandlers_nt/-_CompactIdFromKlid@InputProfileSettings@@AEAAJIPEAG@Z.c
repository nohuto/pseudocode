/*
 * XREFs of ?_CompactIdFromKlid@InputProfileSettings@@AEAAJIPEAG@Z @ 0x180298A10
 * Callers:
 *     ?_ParseTipString@InputProfileSettings@@AEAAJPEBG_NPEAPEAVKeyboardInputProfile@@@Z @ 0x180299758 (-_ParseTipString@InputProfileSettings@@AEAAJPEBG_NPEAPEAVKeyboardInputProfile@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014BB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     _o_wcstoul_0 @ 0x18005EB98 (_o_wcstoul_0.c)
 *     McTemplateU0sqq_EventWriteTransfer @ 0x180117DA4 (McTemplateU0sqq_EventWriteTransfer.c)
 *     ?Close@CInputDllRegKey@@QEAAJXZ @ 0x180296924 (-Close@CInputDllRegKey@@QEAAJXZ.c)
 *     ?Open@CMyRegKey@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x180296CD0 (-Open@CMyRegKey@@QEAAJPEAUHKEY__@@PEBGK@Z.c)
 *     ?QueryValueCch@CMyRegKey@@UEAAJPEAGPEBGK@Z @ 0x180296DE0 (-QueryValueCch@CMyRegKey@@UEAAJPEAGPEBGK@Z.c)
 */

__int64 __fastcall InputProfileSettings::_CompactIdFromKlid(HKEY *this, __int64 a2, unsigned __int16 *a3)
{
  unsigned int v5; // ebx
  int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // rcx
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // rcx
  LSTATUS ValueCch; // eax
  __int64 v13; // rdx
  __int64 v14; // rcx
  unsigned int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // rcx
  _QWORD v19[2]; // [rsp+30h] [rbp-30h] BYREF
  wchar_t String[12]; // [rsp+40h] [rbp-20h] BYREF

  v5 = 0;
  if ( a3 )
  {
    *a3 = 0;
    if ( (WORD1(a2) & 0xF000) != 0xE000 && WORD1(a2) )
    {
      v19[1] = 0LL;
      v19[0] = &CInputDllEnumRegBase::`vftable';
      v6 = StringCchPrintfW(String, 9LL, L"%08X", (unsigned int)a2);
      v5 = v6;
      if ( v6 >= 0 )
      {
        v9 = CMyRegKey::Open((CMyRegKey *)v19, this[19], (LPCWSTR)String);
        if ( v9 )
        {
          if ( v9 > 0 )
            v5 = (unsigned __int16)v9 | 0x80070000;
          else
            v5 = v9;
          if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
            McTemplateU0sqq_EventWriteTransfer(v11, v10, "InputProfileSettings::_CompactIdFromKlid", 1662, v5);
        }
        else
        {
          ValueCch = CMyRegKey::QueryValueCch((CMyRegKey *)v19, (BYTE *)String, L"Layout Id", 9);
          if ( ValueCch )
          {
            if ( ValueCch > 0 )
              v5 = (unsigned __int16)ValueCch | 0x80070000;
            else
              v5 = ValueCch;
            if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
              McTemplateU0sqq_EventWriteTransfer(v14, v13, "InputProfileSettings::_CompactIdFromKlid", 1664, v5);
          }
          else
          {
            v15 = o_wcstoul_0(String, 0LL, 16);
            if ( v15 && (v17 = v15 & 0xFFF, (_DWORD)v17 == v15) )
            {
              *a3 = v15;
            }
            else
            {
              v5 = -2147467259;
              if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
                McTemplateU0sqq_EventWriteTransfer(v17, v16, "InputProfileSettings::_CompactIdFromKlid", 1668, 5);
            }
          }
        }
        v19[0] = &CInputDllEnumRegBase::`vftable';
      }
      else if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
      {
        McTemplateU0sqq_EventWriteTransfer(v8, v7, "InputProfileSettings::_CompactIdFromKlid", 1660, v6);
      }
      CInputDllRegKey::Close((CInputDllRegKey *)v19);
    }
  }
  else
  {
    v5 = -2147024809;
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
      McTemplateU0sqq_EventWriteTransfer((__int64)this, a2, "InputProfileSettings::_CompactIdFromKlid", 1651, 87);
  }
  return v5;
}
