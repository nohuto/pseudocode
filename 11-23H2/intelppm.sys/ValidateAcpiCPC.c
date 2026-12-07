/*
 * XREFs of ValidateAcpiCPC
 * Callers:
 *     InitAcpiCpc
 * Callees:
 *     CpcRegisterIsSupportedEx
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_DD
 *     WPP_RECORDER_SF_s
 */

__int64 __fastcall ValidateAcpiCPC(int *a1)
{
  unsigned int v1; // eax
  unsigned int v2; // r15d
  int v4; // edx
  bool v5; // cc
  const char **v6; // r14
  unsigned int v7; // r12d
  int v8; // ebx
  unsigned __int8 *v9; // rdx
  int v10; // eax
  _QWORD *v11; // r9
  _BYTE *v12; // rcx
  __int64 v13; // r11
  int v15; // eax
  USHORT v16; // r9
  char v17[8]; // [rsp+28h] [rbp-30h]

  v1 = a1[1];
  v2 = 21;
  if ( v1 == 1 )
  {
    v4 = *a1;
    if ( *a1 != 17 )
    {
      goto LABEL_33;
    }
  }
  else if ( v1 == 2 )
  {
    v4 = *a1;
    if ( *a1 != 21 )
    {
      goto LABEL_33;
    }
    v5 = 1;
    goto LABEL_6;
  }
  v5 = v1 <= 3;
  if ( v1 == 3 )
  {
    v4 = *a1;
    if ( *a1 == 23 )
    {
      goto LABEL_31;
    }
    goto LABEL_33;
  }
LABEL_6:
  if ( v5 )
  {
    if ( v1 == 1 )
    {
      v2 = 15;
      v6 = (const char **)&unk_1C0010470;
      goto LABEL_10;
    }
    if ( v1 == 2 )
    {
      v2 = 19;
      v6 = (const char **)&unk_1C0010100;
LABEL_10:
      v7 = 0;
      while ( 1 )
      {
        v8 = 0;
        v9 = (unsigned __int8 *)a1 + *((unsigned int *)v6 - 4);
        v10 = *v9;
        v11 = v9 + 4;
        if ( (_BYTE)v10 || *v11 )
        {
          if ( v10 != 1 )
          {
            if ( v10 != 10 )
            {
              if ( v10 == 126 )
              {
                if ( !*(_BYTE *)v6 )
                {
                  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  {
                    v16 = 57;
LABEL_55:
                    WPP_RECORDER_SF_s(
                      WPP_GLOBAL_Control->AutoLogContext,
                      2u,
                      (ULONG)1,
                      v16,
                      (LPGUID)&WPP_3fe783ebadc43b57788bf58e82506d17_Traceguids,
                      *(v6 - 1));
                  }
                  return (unsigned int)-1073741811;
                }
              }
              else
              {
                if ( v10 != 127 )
                {
                  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  {
                    WPP_RECORDER_SF_s(
                      WPP_GLOBAL_Control->AutoLogContext,
                      2u,
                      (ULONG)1,
                      0x3Au,
                      (LPGUID)&WPP_3fe783ebadc43b57788bf58e82506d17_Traceguids,
                      *(v6 - 1));
                  }
                  return (unsigned int)-1073741637;
                }
                if ( v9[3] != 64 )
                {
                  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  {
                    v16 = 55;
                    goto LABEL_55;
                  }
                  return (unsigned int)-1073741811;
                }
                if ( !*v11 )
                {
                  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  {
                    v16 = 56;
                    goto LABEL_55;
                  }
                  return (unsigned int)-1073741811;
                }
              }
            }
            goto LABEL_22;
          }
          if ( *((_DWORD *)v9 + 2)
            || (*(_DWORD *)v11 & 0xFFFF0000) != 0
            || !*(_DWORD *)v11
            || (v15 = v9[1], !(_BYTE)v15)
            || v15 + (unsigned int)v9[2] > v9[3] )
          {
            v8 = -1073741811;
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_SF_s(
                WPP_GLOBAL_Control->AutoLogContext,
                2u,
                (ULONG)1,
                0x36u,
                (LPGUID)&WPP_3fe783ebadc43b57788bf58e82506d17_Traceguids,
                *(v6 - 1));
              return (unsigned int)v8;
            }
          }
        }
        else if ( !*((_BYTE *)v6 + 1) )
        {
          v8 = -1073741811;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_s(
              WPP_GLOBAL_Control->AutoLogContext,
              2u,
              (ULONG)1,
              0x35u,
              (LPGUID)&WPP_3fe783ebadc43b57788bf58e82506d17_Traceguids,
              *(v6 - 1));
          }
        }
        if ( v8 < 0 )
        {
          return (unsigned int)v8;
        }
LABEL_22:
        ++v7;
        v6 += 3;
        if ( v7 >= v2 )
        {
          if ( CpcRegisterIsSupportedEx((__int64)(a1 + 32)) || *v12 == 126 || *(_QWORD *)(a1 + 33) == v13 )
          {
            return 0;
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            *(_DWORD *)v17 = KeGetPcr()->Prcb.Number;
            WPP_RECORDER_SF_D(
              WPP_GLOBAL_Control->AutoLogContext,
              2u,
              (ULONG)v13,
              0x34u,
              (LPGUID)&WPP_3fe783ebadc43b57788bf58e82506d17_Traceguids,
              *(_QWORD *)v17);
          }
          return (unsigned int)-1073741823;
        }
      }
    }
LABEL_31:
    v6 = (const char **)&unk_1C00105F0;
    goto LABEL_10;
  }
  v4 = *a1;
  if ( (unsigned int)*a1 >= 0x17 )
  {
    goto LABEL_31;
  }
LABEL_33:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_DD(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      (ULONG)1,
      0x33u,
      (LPGUID)&WPP_3fe783ebadc43b57788bf58e82506d17_Traceguids,
      KeGetPcr()->Prcb.Number,
      v4);
  }
  return (unsigned int)-1073741823;
}
