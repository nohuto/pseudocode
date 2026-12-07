/*
 * XREFs of xxxChangeForegroundKeyboardTable
 * Callers:
 *     ?xxxSetPKLinThreads@@YAXPEAUtagKL@@0@Z
 *     xxxInternalActivateKeyboardLayout
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@333AEBU?$_tlgWrapSz@D@@@Z
 *     ?xxxManageKeyboardModifiers@@YAXPEAUtagKL@@0@Z
 *     _tlgKeywordOn
 *     ApiSetEditionResetIMEConversionStatus
 *     HMAssignmentLock
 *     SetGlobalKeyboardTableInfo
 *     UpdateKeyLights
 */

__int64 __fastcall xxxChangeForegroundKeyboardTable(struct tagKL *a1, struct tagKL *a2, int a3)
{
  __int64 result; // rax
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  int v12; // ebx
  const char *v13; // rax
  int v14; // eax
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int16 v17; // dx
  bool v18; // bl
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rax
  __int16 v24; // ax
  bool v25; // bl
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // rax
  __int64 v32; // rcx
  __int64 v33; // rax
  __int64 v34; // rax
  int v35; // [rsp+50h] [rbp-20h] BYREF
  int v36; // [rsp+54h] [rbp-1Ch] BYREF
  __int64 v37[2]; // [rsp+60h] [rbp-10h] BYREF
  __int64 v38; // [rsp+98h] [rbp+28h] BYREF
  __int64 v39; // [rsp+A8h] [rbp+38h] BYREF

  result = SGDGetUserSessionState(a1);
  if ( a2 == *(struct tagKL **)(result + 13904) )
  {
    return result;
  }
  v37[1] = (__int64)a2;
  v37[0] = SGDGetUserSessionState(v7) + 13912;
  HMAssignmentLock((__int64 **)v37, 0);
  if ( (unsigned int)dword_1C027F830 > 4 && tlgKeywordOn((__int64)&dword_1C027F830, 0x4000LL) )
  {
    if ( a3 )
    {
      v12 = a3 - 1;
      if ( v12 )
      {
        if ( v12 == 1 )
        {
          v13 = "LayoutActivated";
        }
        else
        {
          v13 = "UNKNOWN";
        }
      }
      else
      {
        v13 = "LayoutLoaded";
      }
    }
    else
    {
      v13 = "ForegroundWindowChanged";
    }
    v37[0] = (__int64)v13;
    if ( a1 )
    {
      LODWORD(v38) = *((_DWORD *)a1 + 28);
      v14 = *((_DWORD *)a1 + 10);
    }
    else
    {
      LODWORD(v38) = 0;
      v14 = 0;
    }
    LODWORD(v39) = v14;
    v35 = *((_DWORD *)a2 + 28);
    v36 = *((_DWORD *)a2 + 10);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
      (__int64)&dword_1C027F830,
      byte_1C02552C2,
      v10,
      v11,
      (__int64)&v36,
      (__int64)&v35,
      (__int64)&v39,
      (__int64)&v38,
      (void **)v37);
  }
  ApiSetEditionResetIMEConversionStatus((__int64)a1, (__int64)a2);
  if ( !*(_QWORD *)(SGDGetUserSessionState(v8) + 13904) )
  {
    *(_QWORD *)(SGDGetUserSessionState(v9) + 13904) = a2;
    return SetGlobalKeyboardTableInfo((__int64)a2);
  }
  *(_QWORD *)(SGDGetUserSessionState(v9) + 13904) = a2;
  if ( a1 != a2 && (!a1 || *((_QWORD *)a1 + 6) != *((_QWORD *)a2 + 6))
    || (result = SGDGetUserSessionState(v15), !*(_QWORD *)(result + 13896)) )
  {
    xxxManageKeyboardModifiers(a1, a2);
    v16 = 0LL;
    v17 = *((_WORD *)a2 + 20) & 0x3FF;
    if ( v17 != 17 )
    {
      if ( !a1 )
      {
        return SetGlobalKeyboardTableInfo((__int64)a2);
      }
      v24 = *((_WORD *)a1 + 20) & 0x3FF;
      if ( v24 == 17 )
      {
        v25 = (*(_BYTE *)(SGDGetUserSessionState(0LL) + 13997) & 8) != 0;
        *(_BYTE *)(SGDGetUserSessionState(v26) + 13988) = v25;
      }
      else if ( v24 != 18 || v17 == 18 )
      {
        goto LABEL_45;
      }
      goto LABEL_40;
    }
    if ( a1 )
    {
      if ( (*((_WORD *)a1 + 20) & 0x3FF) == 0x11 )
      {
LABEL_28:
        if ( (_DWORD)v16 == 1 )
        {
          v20 = SGDGetUserSessionState(v16);
          *(_BYTE *)(v20 + 13997) |= 8u;
          v22 = SGDGetUserSessionState(v21);
          *(_BYTE *)(v22 + 14061) |= 8u;
          if ( gptiForeground )
          {
            v23 = *((_QWORD *)gptiForeground + 55);
            if ( v23 )
            {
              *(_BYTE *)(v23 + 241) |= 8u;
            }
          }
          goto LABEL_43;
        }
        if ( (_DWORD)v16 != 2 )
        {
          if ( !(_DWORD)v16 )
          {
LABEL_44:
            if ( !a1 )
            {
              return SetGlobalKeyboardTableInfo((__int64)a2);
            }
LABEL_45:
            if ( (*((_WORD *)a1 + 20) & 0x3FF) == 0x12 && (*((_WORD *)a2 + 20) & 0x3FF) != 0x12 )
            {
              v31 = SGDGetUserSessionState(v16);
              *(_BYTE *)(v31 + 14061) &= ~4u;
              v33 = SGDGetUserSessionState(v32);
              *(_BYTE *)(v33 + 13997) &= ~4u;
              if ( gptiForeground )
              {
                v34 = *((_QWORD *)gptiForeground + 55);
                if ( v34 )
                {
                  *(_BYTE *)(v34 + 241) &= ~4u;
                }
              }
            }
            return SetGlobalKeyboardTableInfo((__int64)a2);
          }
LABEL_43:
          UpdateKeyLights(1LL);
          goto LABEL_44;
        }
LABEL_40:
        v27 = SGDGetUserSessionState(v16);
        *(_BYTE *)(v27 + 13997) &= ~8u;
        v29 = SGDGetUserSessionState(v28);
        *(_BYTE *)(v29 + 14061) &= ~8u;
        if ( gptiForeground )
        {
          v30 = *((_QWORD *)gptiForeground + 55);
          if ( v30 )
          {
            *(_BYTE *)(v30 + 241) &= ~8u;
          }
        }
        goto LABEL_43;
      }
    }
    else
    {
      v18 = (*(_BYTE *)(SGDGetUserSessionState(0LL) + 13997) & 8) != 0;
      *(_BYTE *)(SGDGetUserSessionState(v19) + 13988) = v18;
    }
    v16 = 2 - (unsigned int)(*(_BYTE *)(SGDGetUserSessionState(v16) + 13988) != 0);
    goto LABEL_28;
  }
  return result;
}
