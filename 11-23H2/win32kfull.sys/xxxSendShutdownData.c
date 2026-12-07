/*
 * XREFs of xxxSendShutdownData
 * Callers:
 *     xxxProcessEventMessage
 * Callees:
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _GetProp
 *     _GetWindowIcon
 *     memset_0
 *     SfnCOPYDATA
 */

__int64 __fastcall xxxSendShutdownData(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // rbx
  unsigned int v6; // ecx
  size_t v7; // rdx
  size_t *Prop; // rax
  __int64 v10; // [rsp+38h] [rbp-D0h]
  int v11; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v12; // [rsp+50h] [rbp-B8h]
  _QWORD v13[2]; // [rsp+68h] [rbp-A0h] BYREF
  unsigned __int16 v14[261]; // [rsp+78h] [rbp-90h] BYREF
  unsigned __int16 v15[267]; // [rsp+282h] [rbp+17Ah] BYREF

  memset_0(v13, 0, 0x428uLL);
  HIDWORD(v12) = 0;
  if ( gspwndBSDR )
  {
    if ( a1 == 0xFFFF )
    {
LABEL_19:
      v13[0] = a1;
      LODWORD(v12) = 1064;
      LODWORD(v10) = 0;
      SfnCOPYDATA(
        gspwndBSDR,
        809,
        a2,
        (__int64)&v11,
        *(_QWORD *)(*(_QWORD *)(gspwndBSDR + 40LL) + 120LL),
        *(_QWORD *)(gpsi + 752LL),
        v10,
        0LL,
        0LL,
        v12,
        (__int64)v13);
      return 0LL;
    }
    v4 = ValidateHwndEx(a1, 0LL, 0LL);
    if ( !a2 )
    {
      if ( v4 )
      {
        *(_DWORD *)(v4 + 320) &= ~0x400000u;
      }
      goto LABEL_19;
    }
    v5 = v4;
    if ( v4 )
    {
      if ( *(_QWORD *)v4 == ghwndBlocking )
      {
        a2 = 2LL;
LABEL_9:
        *(_DWORD *)(v4 + 320) |= 0x400000u;
        v13[1] = GetWindowIcon(v4, 1);
        v6 = *(_DWORD *)(*(_QWORD *)(v5 + 40) + 184LL);
        if ( v6 )
        {
          v7 = ((unsigned __int64)v6 >> 1) + 1;
          if ( v7 > 0x105 )
          {
            v7 = 261LL;
          }
          RtlStringCchCopyW(v15, v7, *(size_t **)(v5 + 184));
        }
        else
        {
          v15[0] = 0;
        }
        Prop = (size_t *)GetProp(v5, (unsigned __int16)gatomShutdownBlockingReason, 1u);
        if ( Prop )
        {
          RtlStringCchCopyW(v14, 0x105uLL, Prop);
        }
        else
        {
          v14[0] = 0;
        }
        goto LABEL_19;
      }
      if ( *(_DWORD *)(*(_QWORD *)(v4 + 40) + 236LL) == 1 )
      {
        goto LABEL_9;
      }
    }
  }
  return 0LL;
}
