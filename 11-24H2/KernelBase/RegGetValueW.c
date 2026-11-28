/*
 * XREFs of RegGetValueW @ 0x18004CE20
 * Callers:
 *     ?SharedLocalIsEnabled@Policy@@SAJPEAH@Z @ 0x1800052E8 (-SharedLocalIsEnabled@Policy@@SAJPEAH@Z.c)
 *     GetExtensionProperty2 @ 0x180044380 (GetExtensionProperty2.c)
 *     RegLoadMUIStringW @ 0x1800589C0 (RegLoadMUIStringW.c)
 *     ?ReadSetting@StateContainer@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z @ 0x18007F718 (-ReadSetting@StateContainer@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z.c)
 *     common_GetAcceptLanguages @ 0x180087E1C (common_GetAcceptLanguages.c)
 *     ?ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x1800A91C4 (-ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 *     SHRegWriteUSValueW @ 0x1800AA610 (SHRegWriteUSValueW.c)
 *     SHRegQueryUSValueW @ 0x1800AB050 (SHRegQueryUSValueW.c)
 *     ?QueryItemInfo@StateContainer@@QEAAJPEBGPEAUtag_STATE_ITEM_INFO@@@Z @ 0x1800AC9FC (-QueryItemInfo@StateContainer@@QEAAJPEBGPEAUtag_STATE_ITEM_INFO@@@Z.c)
 *     ?Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z @ 0x1800ACEE4 (-Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z.c)
 *     GetPersistedRegistryValueW @ 0x1800E3090 (GetPersistedRegistryValueW.c)
 *     GetRegistryValueWithFallbackW @ 0x1800F6C80 (GetRegistryValueWithFallbackW.c)
 *     TelGetNumericPolicy @ 0x18010B36C (TelGetNumericPolicy.c)
 *     DeletePersistedRegistryValue @ 0x18012D350 (DeletePersistedRegistryValue.c)
 *     SetPersistedRegistryValue @ 0x18012D620 (SetPersistedRegistryValue.c)
 *     UrlFixupW @ 0x18012F390 (UrlFixupW.c)
 *     _lambda_05670c9129f9d98f3f39bbd95ee70915_::operator() @ 0x180140AB4 (_lambda_05670c9129f9d98f3f39bbd95ee70915_--operator().c)
 *     ?GetStateVersion@StateSpace@@QEAAJPEAIPEAH@Z @ 0x18014263C (-GetStateVersion@StateSpace@@QEAAJPEAIPEAH@Z.c)
 *     ?WalkSetting@WalkStructuredState@@CAJPEAXAEBUtag_STATE_ENUM_ITEM@@AEBU_FILETIME@@22@Z @ 0x180143C08 (-WalkSetting@WalkStructuredState@@CAJPEAXAEBUtag_STATE_ENUM_ITEM@@AEBU_FILETIME@@22@Z.c)
 *     TelpReadRegistryDword @ 0x18015AD78 (TelpReadRegistryDword.c)
 *     ?GetNextRunTimestamp@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@QEBAJAEAV?$optional@_J@std@@@Z @ 0x1801733A8 (-GetNextRunTimestamp@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@QEBAJAEAV-$optiona.c)
 *     ?GetTriggeredFlightIds@FeatureStaging@@YAJPEAGPEAK@Z @ 0x18017365C (-GetTriggeredFlightIds@FeatureStaging@@YAJPEAGPEAK@Z.c)
 *     ?LoadHourBin@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@AEBAJPEAUHKEY__@@PEBGAEAV?$vector_nothrow@V?$unique_ptr@UAppSessionEnrichedAggregate@details@tip2@@U?$default_delete@UAppSessionEnrichedAggregate@details@tip2@@@wistd@@@wistd@@@3@@Z @ 0x180173748 (-LoadHourBin@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@AEBAJPEAUHKEY__@@PEBGAEAV-.c)
 *     ?ReadEnrichedTestCaseIds@details@tip2@@YAJAEAV?$vector_nothrow@I@2@@Z @ 0x1801744D4 (-ReadEnrichedTestCaseIds@details@tip2@@YAJAEAV-$vector_nothrow@I@2@@Z.c)
 * Callees:
 *     RegOpenKeyExInternalW @ 0x18004A6F0 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x18004C5F0 (RegCloseKey.c)
 *     RegQueryValueExW @ 0x18004D780 (RegQueryValueExW.c)
 *     NullTerminateRegExpandSzString @ 0x18004ED50 (NullTerminateRegExpandSzString.c)
 *     memset_0 @ 0x180126E71 (memset_0.c)
 */

LSTATUS __stdcall RegGetValueW(
        HKEY hkey,
        LPCWSTR lpSubKey,
        LPCWSTR lpValue,
        DWORD dwFlags,
        LPDWORD pdwType,
        PVOID pvData,
        LPDWORD pcbData)
{
  BYTE *lpData; // r14
  int *v8; // rdi
  size_t v12; // r8
  DWORD v13; // ecx
  DWORD *v14; // r12
  DWORD *lpcbData; // r13
  LSTATUS Value; // eax
  LSTATUS Type; // ebx
  DWORD *v18; // rdx
  DWORD v19; // eax
  int v20; // eax
  unsigned int v22; // r12d
  unsigned int v23; // r9d
  DWORD *v24; // rbp
  DWORD *v25; // r13
  LSTATUS v26; // eax
  unsigned int *v27; // r8
  DWORD v28; // eax
  int v29; // eax
  unsigned int v30; // edi
  __int64 v31; // r9
  unsigned int v32; // r8d
  DWORD v33; // eax
  __int64 v34; // rdx
  unsigned int v35; // eax
  DWORD v36; // eax
  DWORD v37; // eax
  DWORD v38; // eax
  DWORD v39; // eax
  DWORD v40; // eax
  DWORD v41; // eax
  DWORD v42; // eax
  DWORD v43; // eax
  DWORD v44; // eax
  __int64 v45; // rdi
  unsigned int v46; // eax
  BYTE *v47; // rdi
  __int64 i; // rcx
  DWORD v49; // eax
  unsigned int v50; // edi
  __int64 v51; // r9
  unsigned int v52; // r10d
  DWORD v53; // eax
  BYTE *v54; // rdi
  __int64 j; // rcx
  int v56; // edi
  DWORD cbData; // [rsp+38h] [rbp-60h]
  int v58; // [rsp+40h] [rbp-58h] BYREF
  int v59; // [rsp+44h] [rbp-54h] BYREF
  int v60; // [rsp+48h] [rbp-50h] BYREF
  int v61; // [rsp+4Ch] [rbp-4Ch] BYREF
  HKEY v62; // [rsp+50h] [rbp-48h]
  HKEY hKey; // [rsp+A0h] [rbp+8h] BYREF
  int v64; // [rsp+B8h] [rbp+20h]

  lpData = (BYTE *)pvData;
  v8 = (int *)pcbData;
  if ( pvData && pcbData )
    v12 = *pcbData;
  else
    v12 = 0LL;
  v13 = dwFlags & 0x30000;
  LODWORD(pvData) = v12;
  if ( !hkey || !(_WORD)dwFlags || lpData && !pcbData || v13 && ((v13 - 1) & v13) != 0 )
  {
    Type = 87;
    goto LABEL_34;
  }
  if ( !lpSubKey || !*lpSubKey )
  {
    v61 = 0;
    v59 = 0;
    if ( lpData )
      v64 = *pcbData;
    else
      v64 = 0;
    v14 = (DWORD *)&v61;
    lpcbData = (DWORD *)&v59;
    if ( pdwType )
      v14 = pdwType;
    if ( pcbData )
      lpcbData = pcbData;
    Value = RegQueryValueExW(hkey, lpValue, 0LL, v14, lpData, lpcbData);
    Type = Value;
    v18 = 0LL;
    if ( lpcbData != (DWORD *)&v59 )
      v18 = lpcbData;
    if ( *v14 == 1 )
    {
      if ( !v18 )
        goto LABEL_21;
      if ( Value )
      {
        if ( Value != 234 )
          goto LABEL_21;
      }
      else if ( lpData )
      {
        v30 = (unsigned int)v64 >> 1;
        v31 = *v18 >> 1;
        if ( (_DWORD)v31 && !*(_WORD *)&lpData[2 * (unsigned int)(v31 - 1)] )
        {
          v32 = 0;
LABEL_68:
          v33 = *v18;
          if ( *v18 <= 2 * (v32 + (unsigned int)v31) )
            v33 = 2 * (v32 + v31);
          *v18 = v33;
          goto LABEL_21;
        }
        goto LABEL_139;
      }
    }
    else
    {
      if ( *v14 != 2 )
      {
        if ( *v14 != 7 || !v18 )
          goto LABEL_21;
        if ( Value )
        {
          if ( Value == 234 )
LABEL_132:
            *v18 += 4;
LABEL_21:
          if ( Type && Type != 234 )
            goto LABEL_32;
          v19 = *v14;
          if ( *v14 == 4 )
          {
            v29 = Type;
            if ( (dwFlags & 0x10) == 0 )
              v29 = 1630;
            Type = v29;
          }
          else
          {
            if ( v19 == 1 )
            {
              if ( (dwFlags & 2) == 0 )
                Type = 1630;
              goto LABEL_32;
            }
            if ( v19 )
            {
              v36 = v19 - 2;
              if ( v36 )
              {
                v37 = v36 - 1;
                if ( !v37 )
                {
                  if ( (dwFlags & 8) != 0 )
                  {
                    if ( (unsigned __int16)dwFlags == 72 )
                    {
                      if ( *lpcbData > 8 )
                        Type = 1629;
                    }
                    else if ( (unsigned __int16)dwFlags == 24 && *lpcbData > 4 )
                    {
                      Type = 1629;
                    }
                    goto LABEL_32;
                  }
LABEL_116:
                  Type = 1630;
                  goto LABEL_32;
                }
                v40 = v37 - 4;
                if ( v40 )
                {
                  if ( v40 != 4 )
                  {
                    if ( (_WORD)dwFlags == 0xFFFF )
                      goto LABEL_32;
                    goto LABEL_116;
                  }
                  if ( (dwFlags & 0x40) == 0 )
                    Type = 1630;
                }
                else if ( (dwFlags & 0x20) == 0 )
                {
                  Type = 1630;
                }
              }
              else if ( (dwFlags & 4) == 0 )
              {
                Type = 1630;
              }
            }
            else if ( (dwFlags & 1) == 0 )
            {
              Type = 1630;
            }
          }
LABEL_32:
          if ( !Type )
            return Type;
          goto LABEL_33;
        }
        if ( !lpData )
          goto LABEL_132;
        v31 = *v18 >> 1;
        if ( (unsigned int)v31 < 2 )
        {
          if ( (_DWORD)v31 != 1 || *(_WORD *)lpData )
            v32 = 2;
          else
            v32 = 1;
        }
        else
        {
          v32 = *(_WORD *)&lpData[2 * (unsigned int)(v31 - 1)] != 0;
          if ( *(_WORD *)&lpData[2 * (unsigned int)(v31 - 2)] )
            ++v32;
        }
        if ( v32 + (unsigned int)v31 <= (unsigned int)v64 >> 1 && v32 + (unsigned int)v31 >= (unsigned int)v31 )
        {
          if ( v32 )
          {
            v47 = &lpData[2 * v31];
            for ( i = v32; i; --i )
            {
              *(_WORD *)v47 = 0;
              v47 += 2;
            }
            v49 = *v18;
            if ( *v18 <= 2 * (v32 + (unsigned int)v31) )
              v49 = 2 * (v32 + v31);
            *v18 = v49;
            goto LABEL_21;
          }
          goto LABEL_68;
        }
        goto LABEL_140;
      }
      v42 = dwFlags & 0x10000000;
      if ( !v18 )
      {
        if ( !v42 )
          *v14 = 1;
        goto LABEL_21;
      }
      if ( !v42 )
      {
        LOBYTE(cbData) = 0;
        Type = NullTerminateRegExpandSzString(hkey, (LPCSTR)lpValue, (__int64)v18, v64, Type, cbData);
        *v14 = 1;
        goto LABEL_21;
      }
      if ( Type )
      {
        if ( Type == 234 )
          *v18 += 2;
        goto LABEL_21;
      }
      if ( lpData )
      {
        v30 = (unsigned int)v64 >> 1;
        v31 = *v18 >> 1;
        if ( (_DWORD)v31 && !*(_WORD *)&lpData[2 * (unsigned int)(v31 - 1)] )
        {
          v44 = *v18;
          if ( *v18 <= 2 * (int)v31 )
            v44 = 2 * v31;
          *v18 = v44;
          goto LABEL_21;
        }
LABEL_139:
        v32 = 1;
        if ( (int)v31 + 1 <= v30 && (int)v31 + 1 >= (unsigned int)v31 )
        {
          *(_WORD *)&lpData[2 * v31] = 0;
          v53 = *v18;
          if ( *v18 <= 2 * ((int)v31 + 1) )
            v53 = 2 * (v31 + 1);
          *v18 = v53;
          goto LABEL_21;
        }
LABEL_140:
        Type = 234;
        goto LABEL_68;
      }
    }
    *v18 += 2;
    goto LABEL_21;
  }
  v22 = 1;
  if ( (dwFlags & 0x10000) != 0 )
  {
    v23 = 257;
  }
  else
  {
    v23 = 1;
    if ( (dwFlags & 0x20000) != 0 )
      v23 = 513;
  }
  hKey = 0LL;
  Type = RegOpenKeyExInternalW(hkey, lpSubKey, 0, v23, (PHANDLE)&hKey, 0LL);
  if ( !Type )
  {
    v62 = hKey;
    v60 = 0;
    v58 = 0;
    if ( lpData )
      v64 = *v8;
    else
      v64 = 0;
    v24 = (DWORD *)&v60;
    v25 = (DWORD *)&v58;
    if ( pdwType )
      v24 = pdwType;
    if ( v8 )
      v25 = (DWORD *)v8;
    v26 = RegQueryValueExW(hKey, lpValue, 0LL, v24, lpData, v25);
    Type = v26;
    v27 = 0LL;
    if ( v25 != (DWORD *)&v58 )
      v27 = v25;
    if ( *v24 == 1 )
    {
      if ( !v27 )
        goto LABEL_53;
      if ( v26 )
      {
        if ( v26 != 234 )
          goto LABEL_53;
      }
      else if ( lpData )
      {
        v34 = *v27 >> 1;
        if ( !(_DWORD)v34 || *(_WORD *)&lpData[2 * (unsigned int)(v34 - 1)] )
        {
          if ( (int)v34 + 1 > (unsigned int)v64 >> 1 || (int)v34 + 1 < (unsigned int)v34 )
            Type = 234;
          else
            *(_WORD *)&lpData[2 * v34] = 0;
        }
        else
        {
          v22 = 0;
        }
        v35 = *v27;
        if ( *v27 <= 2 * (v22 + (unsigned int)v34) )
          v35 = 2 * (v22 + v34);
        *v27 = v35;
        goto LABEL_53;
      }
    }
    else
    {
      if ( *v24 != 2 )
      {
        if ( *v24 != 7 || !v27 )
          goto LABEL_53;
        if ( !v26 )
        {
          if ( !lpData )
            goto LABEL_136;
          v50 = *v27;
          v51 = *v27 >> 1;
          if ( (unsigned int)v51 < 2 )
          {
            if ( (_DWORD)v51 != 1 || *(_WORD *)lpData )
              v22 = 2;
          }
          else
          {
            v22 = *(_WORD *)&lpData[2 * (unsigned int)(v51 - 1)] != 0;
            if ( *(_WORD *)&lpData[2 * (unsigned int)(v51 - 2)] )
              ++v22;
          }
          v52 = v22 + v51;
          if ( v22 + (unsigned int)v51 > (unsigned int)v64 >> 1 || v52 < (unsigned int)v51 )
          {
            Type = 234;
          }
          else if ( v22 )
          {
            v54 = &lpData[2 * v51];
            for ( j = v22; j; --j )
            {
              *(_WORD *)v54 = 0;
              v54 += 2;
            }
            v56 = *v27;
            if ( *v27 <= 2 * v52 )
              v56 = 2 * v52;
            *v27 = v56;
            goto LABEL_53;
          }
          if ( v50 <= 2 * v52 )
            v50 = 2 * v52;
          *v27 = v50;
          goto LABEL_53;
        }
        if ( v26 == 234 )
LABEL_136:
          *v27 += 4;
LABEL_53:
        if ( Type && Type != 234 )
          goto LABEL_31;
        v28 = *v24;
        if ( *v24 == 4 )
        {
          v20 = Type;
          if ( (dwFlags & 0x10) == 0 )
            v20 = 1630;
          Type = v20;
          goto LABEL_31;
        }
        if ( v28 == 1 )
        {
          if ( (dwFlags & 2) == 0 )
            Type = 1630;
          goto LABEL_31;
        }
        if ( !v28 )
        {
          if ( (dwFlags & 1) == 0 )
            Type = 1630;
          goto LABEL_31;
        }
        v38 = v28 - 2;
        if ( !v38 )
        {
          if ( (dwFlags & 4) == 0 )
            Type = 1630;
          goto LABEL_31;
        }
        v39 = v38 - 1;
        if ( v39 )
        {
          v41 = v39 - 4;
          if ( !v41 )
          {
            if ( (dwFlags & 0x20) == 0 )
              Type = 1630;
            goto LABEL_31;
          }
          if ( v41 == 4 )
          {
            if ( (dwFlags & 0x40) == 0 )
              Type = 1630;
            goto LABEL_31;
          }
          if ( (_WORD)dwFlags == 0xFFFF )
          {
LABEL_31:
            RegCloseKey(hKey);
            goto LABEL_32;
          }
        }
        else if ( (dwFlags & 8) != 0 )
        {
          if ( (unsigned __int16)dwFlags == 72 )
          {
            if ( *v25 > 8 )
              Type = 1629;
          }
          else if ( (unsigned __int16)dwFlags == 24 && *v25 > 4 )
          {
            Type = 1629;
          }
          goto LABEL_31;
        }
        Type = 1630;
        goto LABEL_31;
      }
      v43 = dwFlags & 0x10000000;
      if ( !v27 )
      {
        if ( !v43 )
          *v24 = 1;
        goto LABEL_53;
      }
      if ( !v43 )
      {
        LOBYTE(cbData) = 0;
        Type = NullTerminateRegExpandSzString(v62, (LPCSTR)lpValue, (__int64)v27, v64, Type, cbData);
        *v24 = 1;
        goto LABEL_53;
      }
      if ( Type )
      {
        if ( Type == 234 )
          *v27 += 2;
        goto LABEL_53;
      }
      if ( lpData )
      {
        v45 = *v27 >> 1;
        if ( !(_DWORD)v45 || *(_WORD *)&lpData[2 * (unsigned int)(v45 - 1)] )
        {
          if ( (int)v45 + 1 > (unsigned int)v64 >> 1 || (int)v45 + 1 < (unsigned int)v45 )
            Type = 234;
          else
            *(_WORD *)&lpData[2 * v45] = 0;
        }
        else
        {
          v22 = 0;
        }
        v46 = *v27;
        if ( *v27 <= 2 * (v22 + (unsigned int)v45) )
          v46 = 2 * (v22 + v45);
        *v27 = v46;
        goto LABEL_53;
      }
    }
    *v27 += 2;
    goto LABEL_53;
  }
LABEL_33:
  v12 = (unsigned int)pvData;
LABEL_34:
  if ( (dwFlags & 0x20000000) != 0 && (_DWORD)v12 )
    memset_0(lpData, 0, v12);
  return Type;
}
