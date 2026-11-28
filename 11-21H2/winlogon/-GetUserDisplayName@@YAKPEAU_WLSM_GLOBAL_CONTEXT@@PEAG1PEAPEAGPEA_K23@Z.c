/*
 * XREFs of ?GetUserDisplayName@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAG1PEAPEAGPEA_K23@Z @ 0x140073A30
 * Callers:
 *     ?DisplayDisconnectRefusedMessage@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x140072DB8 (-DisplayDisconnectRefusedMessage@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?DisplayWaitDisconnectStatusMessage@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x140073058 (-DisplayWaitDisconnectStatusMessage@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 * Callees:
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14000AA78 (-WLAlloc@@YAPEAX_K@Z.c)
 *     UHHeapFree @ 0x14000ABEC (UHHeapFree.c)
 *     WPP_SF_l @ 0x14001317C (WPP_SF_l.c)
 *     __security_check_cookie @ 0x14003C120 (__security_check_cookie.c)
 *     ?StringCbCopyW@@YAJPEAG_KPEBG@Z @ 0x140075A64 (-StringCbCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCbLengthW@@YAJPEBG_KPEA_K@Z @ 0x140075AAC (-StringCbLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?GetName@CMachine@@QEAAKPEAGPEAK@Z @ 0x140079614 (-GetName@CMachine@@QEAAKPEAGPEAK@Z.c)
 */

__int64 __fastcall GetUserDisplayName(
        struct _WLSM_GLOBAL_CONTEXT *a1,
        const WCHAR *a2,
        unsigned __int16 *a3,
        unsigned __int16 **a4,
        unsigned __int64 *a5,
        unsigned __int16 **a6,
        unsigned __int64 *a7)
{
  CMachine *v7; // rcx
  DWORD Name; // ebx
  CUser *v11; // rcx
  __int64 v12; // rdx
  unsigned __int64 v13; // r11
  _QWORD *v14; // rax
  unsigned __int64 v15; // r11
  unsigned __int64 v16; // rsi
  unsigned __int16 *v17; // rax
  unsigned __int16 *v18; // rdi
  unsigned __int16 **v19; // rax
  unsigned __int64 v21; // [rsp+20h] [rbp-58h] BYREF
  LPBYTE bufptr; // [rsp+28h] [rbp-50h] BYREF
  unsigned int v23; // [rsp+30h] [rbp-48h] BYREF
  unsigned __int16 **v24; // [rsp+38h] [rbp-40h]
  unsigned __int16 **v25; // [rsp+40h] [rbp-38h]
  wchar_t String2[8]; // [rsp+48h] [rbp-30h] BYREF
  __int128 v27; // [rsp+58h] [rbp-20h]

  v7 = (CMachine *)*((_QWORD *)a1 + 1);
  bufptr = 0LL;
  v21 = 0LL;
  v25 = a6;
  *(_OWORD *)String2 = 0LL;
  v24 = a4;
  v27 = 0LL;
  v23 = 16;
  Name = CMachine::GetName(v7, String2, &v23);
  if ( Name )
  {
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v12 = 266LL;
LABEL_6:
      WPP_SF_l(*((_QWORD *)v11 + 2), v12, &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids, Name);
      goto LABEL_62;
    }
    goto LABEL_62;
  }
  if ( !_wcsicmp(a3, String2) )
  {
    Name = NetUserGetInfo(0LL, a2, 0x18u, &bufptr);
    if ( Name )
    {
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v12 = 269LL;
        goto LABEL_6;
      }
      goto LABEL_62;
    }
    if ( *(_DWORD *)bufptr )
    {
      Name = StringCbLengthW(*((const unsigned __int16 **)bufptr + 2), 0xFFFFFFFEuLL, &v21);
      if ( (Name & 0x1FFF0000) == 0x70000 )
        Name = (unsigned __int16)Name;
      if ( Name )
      {
        v11 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v12 = 272LL;
          goto LABEL_6;
        }
      }
      else
      {
        v16 = v21 + 2;
        v17 = (unsigned __int16 *)WLAlloc(v21 + 2);
        v21 = (unsigned __int64)v17;
        v18 = v17;
        if ( v17 )
        {
          Name = StringCbCopyW(v17, v16, *((const unsigned __int16 **)bufptr + 2));
          if ( (Name & 0x1FFF0000) == 0x70000 )
            Name = (unsigned __int16)Name;
          if ( Name )
          {
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_l(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                273LL,
                &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids,
                Name);
            }
          }
          else
          {
            *v24 = v18;
            v19 = v25;
            *a5 = v16;
            *v19 = 0LL;
            *a7 = 0LL;
            v18 = 0LL;
            v21 = 0LL;
          }
          if ( v18 )
            UHHeapFree((void **)&v21);
        }
        else
        {
          Name = 8;
        }
      }
      goto LABEL_62;
    }
    Name = StringCbLengthW((const unsigned __int16 *)a2, 0xFFFFFFFEuLL, a5);
    if ( (Name & 0x1FFF0000) == 0x70000 )
      Name = (unsigned __int16)Name;
    if ( Name )
    {
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v12 = 270LL;
        goto LABEL_6;
      }
      goto LABEL_62;
    }
    *a5 += 2LL;
    Name = StringCbLengthW(a3, v15, a7);
    if ( (Name & 0x1FFF0000) == 0x70000 )
      Name = (unsigned __int16)Name;
    if ( Name )
    {
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v12 = 271LL;
        goto LABEL_6;
      }
      goto LABEL_62;
    }
    goto LABEL_22;
  }
  Name = StringCbLengthW((const unsigned __int16 *)a2, 0xFFFFFFFEuLL, a5);
  if ( (Name & 0x1FFF0000) == 0x70000 )
    Name = (unsigned __int16)Name;
  if ( !Name )
  {
    *a5 += 2LL;
    Name = StringCbLengthW(a3, v13, a7);
    if ( (Name & 0x1FFF0000) == 0x70000 )
      Name = (unsigned __int16)Name;
    if ( Name )
    {
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v12 = 268LL;
        goto LABEL_6;
      }
      goto LABEL_62;
    }
LABEL_22:
    v14 = v24;
    *a7 += 2LL;
    *v14 = a2;
    *v25 = a3;
    goto LABEL_62;
  }
  v11 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v12 = 267LL;
    goto LABEL_6;
  }
LABEL_62:
  if ( bufptr )
    NetApiBufferFree(bufptr);
  return Name;
}
