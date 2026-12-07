/*
 * XREFs of imp_WdfRegistryQueryString
 * Callers:
 *     <none>
 * Callees:
 *     ?_QueryValue@FxRegKey@@SAJPEAU_FX_DRIVER_GLOBALS@@PEAXPEBU_UNICODE_STRING@@K1PEAK3@Z
 *     ?Assign@FxString@@QEAAJPEBU_UNICODE_STRING@@@Z
 *     ?FxObjectHandleGetPtr@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAXGPEAPEAX@Z
 *     ?FxObjectHandleGetPtrAndGlobals@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAXGPEAPEAXPEAPEAU1@@Z
 *     ?FxPoolAllocator@@YAPEAXPEAU_FX_DRIVER_GLOBALS@@PEAUFX_POOL@@UFxPoolTypeOrPoolFlags@@_KKPEAX@Z
 *     ?FxPoolFree@@YAXPEAX@Z
 *     ?FxValidateUnicodeString@@YAJPEAU_FX_DRIVER_GLOBALS@@PEBU_UNICODE_STRING@@@Z
 *     ?FxVerifierCheckIrqlLevel@@YAJPEAU_FX_DRIVER_GLOBALS@@E@Z
 *     ?FxVerifierNullBugCheck@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAX@Z
 *     WPP_IFR_SF_qd
 *     WPP_IFR_SF_qdd
 *     WPP_IFR_SF_qddd
 *     WPP_IFR_SF_qZd
 */

__int64 __fastcall imp_WdfRegistryQueryString(
        _WDF_DRIVER_GLOBALS *DriverGlobals,
        WDFKEY__ *Key,
        _UNICODE_STRING *ValueName,
        WDFSTRING__ *String)
{
  _FX_DRIVER_GLOBALS *v7; // rdi
  __int64 result; // rax
  int v9; // eax
  unsigned __int8 v10; // dl
  unsigned int v11; // r8d
  int _a3; // ebx
  unsigned __int16 v13; // r9
  unsigned int v14; // ebx
  ULONG Tag; // ecx
  void *v16; // rax
  FX_POOL **v17; // rsi
  unsigned __int8 v18; // dl
  _FX_DRIVER_GLOBALS **ObjectGlobals; // [rsp+20h] [rbp-50h]
  _UNICODE_STRING tmp; // [rsp+50h] [rbp-20h] BYREF
  FxRegKey *pKey; // [rsp+60h] [rbp-10h] BYREF
  FxString *pString; // [rsp+68h] [rbp-8h] BYREF
  ULONG_PTR retaddr; // [rsp+98h] [rbp+28h]
  unsigned int dataLength; // [rsp+A0h] [rbp+30h] BYREF
  unsigned int type; // [rsp+B0h] [rbp+40h] BYREF

  *(_QWORD *)&tmp.Length = 0LL;
  pString = 0LL;
  pKey = 0LL;
  dataLength = 0;
  type = 0;
  FxObjectHandleGetPtrAndGlobals(
    (_FX_DRIVER_GLOBALS *)&DriverGlobals[-8],
    (unsigned __int64)Key,
    0x1006u,
    (void **)&pKey,
    (_FX_DRIVER_GLOBALS **)&tmp);
  if ( !ValueName )
  {
    FxVerifierNullBugCheck(*(_FX_DRIVER_GLOBALS **)&tmp.Length, retaddr);
  }
  if ( !String )
  {
    FxVerifierNullBugCheck(*(_FX_DRIVER_GLOBALS **)&tmp.Length, retaddr);
  }
  v7 = *(_FX_DRIVER_GLOBALS **)&tmp.Length;
  result = FxVerifierCheckIrqlLevel(*(_FX_DRIVER_GLOBALS **)&tmp.Length, 0);
  if ( (int)result >= 0 )
  {
    result = FxValidateUnicodeString(v7, ValueName);
    if ( (int)result >= 0 )
    {
      FxObjectHandleGetPtr(v7, (unsigned __int64)String, 0x1007u, (void **)&pString);
      v9 = FxRegKey::_QueryValue(pKey->m_Globals, pKey->m_Key, ValueName, 0, 0LL, &dataLength, &type);
      _a3 = v9;
      if ( v9 >= 0 )
      {
        if ( type - 1 > 1 )
        {
          _a3 = -1073741788;
          goto LABEL_7;
        }
      }
      else if ( v9 != -2147483643 )
      {
LABEL_7:
        v13 = 26;
LABEL_8:
        WPP_IFR_SF_qd(v7, 2u, 2u, v13, (_GUID *)WPP_FxRegistryAPI_cpp_Traceguids, Key, _a3);
        return (unsigned int)_a3;
      }
      v14 = dataLength;
      if ( !dataLength )
      {
        WPP_IFR_SF_qZd(v7, v10, v11, 0x1Bu, (const _GUID *)ObjectGlobals, Key, ValueName);
        return 3221225609LL;
      }
      Tag = v7->Tag;
      v16 = (void *)retaddr;
      *(_QWORD *)&tmp.Length = 0LL;
      tmp.Buffer = (wchar_t *)256;
      if ( !v7->FxPoolTrackingOn )
      {
        v16 = 0LL;
      }
      v17 = FxPoolAllocator(v7, &v7->FxPoolFrameworks, (__m128i *)&tmp, dataLength, Tag, v16);
      if ( !v17 )
      {
        _a3 = -1073741670;
        v13 = 28;
        goto LABEL_8;
      }
      _a3 = FxRegKey::_QueryValue(pKey->m_Globals, pKey->m_Key, ValueName, v14, v17, &dataLength, &type);
      if ( _a3 >= 0 )
      {
        if ( type - 1 <= 1 )
        {
          if ( dataLength > 0xFFFF )
          {
            _a3 = -1073741306;
            WPP_IFR_SF_qddd(
              v7,
              v18,
              2u,
              0x1Du,
              (_GUID *)WPP_FxRegistryAPI_cpp_Traceguids,
              Key,
              dataLength,
              0xFFFF,
              -1073741306);
          }
          else
          {
            *(_DWORD *)(&tmp.MaximumLength + 1) = 0;
            if ( dataLength )
            {
              tmp.Buffer = (wchar_t *)v17;
              tmp.Length = dataLength;
              tmp.MaximumLength = dataLength;
              if ( !*((_WORD *)v17 + ((unsigned __int64)(unsigned __int16)dataLength >> 1) - 1) )
              {
                tmp.Length = dataLength - 2;
              }
            }
            else
            {
              *(_DWORD *)&tmp.Length = 0;
              tmp.Buffer = (wchar_t *)&unk_1400B5F68;
            }
            _a3 = FxString::Assign(pString, &tmp);
          }
          goto LABEL_17;
        }
        _a3 = -1073741788;
      }
      WPP_IFR_SF_qdd(v7, 2u, 2u, 0x1Eu, (_GUID *)WPP_FxRegistryAPI_cpp_Traceguids, Key, dataLength, _a3);
LABEL_17:
      FxPoolFree(v17);
      return (unsigned int)_a3;
    }
  }
  return result;
}
