/*
 * XREFs of RootHub_Read30PortSpeeds
 * Callers:
 *     RootHub_UcxEvtGet30PortInfo
 * Callees:
 *     Feature_3866253627__private_IsEnabledDeviceUsage
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_DDDD
 *     XilRegister_ReadUlong
 */

__int64 __fastcall RootHub_Read30PortSpeeds(
        __int64 a1,
        __int64 a2,
        unsigned __int16 *a3,
        unsigned __int16 a4,
        __int64 a5,
        unsigned __int16 a6,
        char a7)
{
  unsigned int v7; // edi
  int v10; // r14d
  unsigned __int16 v11; // bx
  __int64 v12; // rbp
  int IsEnabledDeviceUsage; // eax
  __int64 v14; // rcx
  unsigned __int16 v15; // r13
  __int64 Ulong; // rax
  unsigned int v17; // ebp
  int v18; // r8d
  int v19; // r15d
  unsigned __int16 v20; // bx
  __int64 v21; // rax
  int v22; // r10d
  __int64 v23; // r8
  int v24; // edx
  unsigned int v25; // eax
  int v26; // edx
  unsigned __int16 v27; // cx
  USHORT v28; // r9
  unsigned __int16 v29; // bx
  unsigned __int16 v30; // bx
  __int64 v32; // [rsp+50h] [rbp-48h]

  v7 = 0;
  v10 = 0;
  v11 = 0;
  v12 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 88LL);
  v32 = v12;
  *a3 = 0;
  IsEnabledDeviceUsage = Feature_3866253627__private_IsEnabledDeviceUsage();
  v14 = a5;
  if ( !IsEnabledDeviceUsage || a5 )
  {
    v15 = 0;
    if ( a6 )
    {
      while ( 1 )
      {
        Ulong = XilRegister_ReadUlong(v12, (unsigned int *)(v14 + 4LL * v15));
        v17 = Ulong & 0xF;
        if ( _bittest(&v10, v17) )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            return (unsigned int)-1073741811;
          }
          v28 = 197;
          goto LABEL_56;
        }
        v10 |= 1 << v17;
        if ( v11 < a4 )
        {
          if ( !a7 || (v18 = 0x4000, v17 <= 4) )
          {
            v18 = 0;
          }
          *(_DWORD *)(a2 + 4LL * v11) = v18 | Ulong & 0x30;
          *(_WORD *)(a2 + 4LL * v11 + 2) = WORD1(Ulong);
          *(_DWORD *)(a2 + 4LL * v11) = v17 | *(_DWORD *)(a2 + 4LL * v11) & 0xFFFFFFF0;
        }
        v19 = (unsigned __int8)Ulong >> 6;
        if ( v19 == 2 )
        {
          break;
        }
        if ( !((unsigned __int8)Ulong >> 6) )
        {
          if ( v11 < a4 )
          {
            *(_DWORD *)(a2 + 4LL * v11) &= 0xFFFFFF3F;
          }
          v20 = v11 + 1;
          if ( v20 < a4 )
          {
            v23 = v20;
            if ( !a7 || (v26 = 0x4000, v17 <= 4) )
            {
              v26 = 0;
            }
            *(_DWORD *)(a2 + 4LL * v20) = v26 | Ulong & 0x30;
            *(_WORD *)(a2 + 4LL * v20 + 2) = WORD1(Ulong);
            v25 = Ulong & 0xF | *(_DWORD *)(a2 + 4LL * v20) & 0xFFFFFFB0 | 0x80;
LABEL_29:
            *(_DWORD *)(a2 + 4 * v23) = v25;
          }
LABEL_30:
          v11 = v20 + 1;
          goto LABEL_32;
        }
        if ( v19 == 3 )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            return (unsigned int)-1073741811;
          }
          v28 = 200;
LABEL_56:
          WPP_RECORDER_SF_D(
            *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
            2u,
            0xBu,
            v28,
            (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
            Ulong & 0xF);
          return (unsigned int)-1073741811;
        }
LABEL_32:
        ++v15;
        v27 = v11;
        if ( v15 >= a6 )
        {
          if ( (v10 & 4) != 0 )
          {
            if ( v11 < a4 )
            {
              *(_DWORD *)(a2 + 4LL * v11) = 52;
              *(_WORD *)(a2 + 4LL * v11 + 2) = 5;
            }
            v29 = v11 + 1;
            if ( (unsigned __int16)(v27 + 1) < a4 )
            {
              *(_DWORD *)(a2 + 4LL * v29) = 180;
              *(_WORD *)(a2 + 4LL * v29 + 2) = 5;
            }
            v11 = v27 + 2;
          }
          if ( (v10 & 5) == 5 )
          {
            if ( v11 < a4 )
            {
              *(_DWORD *)(a2 + 4LL * v11) = (a7 != 0 ? 0x4000 : 0) | 0x35;
              *(_WORD *)(a2 + 4LL * v11 + 2) = 10;
            }
            v30 = v11 + 1;
            if ( v30 < a4 )
            {
              *(_DWORD *)(a2 + 4LL * v30) = (a7 != 0 ? 0x4000 : 0) | 0xB5;
              *(_WORD *)(a2 + 4LL * v30 + 2) = 10;
            }
            v11 = v30 + 1;
          }
          goto LABEL_50;
        }
        v14 = a5;
        v12 = v32;
      }
      if ( v11 < a4 )
      {
        *(_DWORD *)(a2 + 4LL * v11) = *(_DWORD *)(a2 + 4LL * v11) & 0xFFFFFF3F | 0x40;
      }
      v20 = v11 + 1;
      if ( ++v15 >= a6 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v28 = 198;
          goto LABEL_56;
        }
        return (unsigned int)-1073741811;
      }
      v21 = XilRegister_ReadUlong(v32, (unsigned int *)(a5 + 4LL * v15));
      v22 = v21 & 0xF;
      if ( v22 != v17 || (unsigned __int8)v21 >> 6 != 3 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_DDDD(
            *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
            2u,
            0xBu,
            0xC7u,
            (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
            v17,
            2,
            v21 & 0xF,
            (unsigned __int8)v21 >> 6);
        }
        return (unsigned int)-1073741811;
      }
      if ( v20 < a4 )
      {
        v23 = v20;
        if ( !a7 || (v24 = 0x4000, v17 <= 4) )
        {
          v24 = 0;
        }
        *(_DWORD *)(a2 + 4LL * v20) = v24 | v21 & 0x30;
        *(_WORD *)(a2 + 4LL * v20 + 2) = WORD1(v21);
        v25 = v22 | *(_DWORD *)(a2 + 4LL * v20) & 0xFFFFFFF0 | 0xC0;
        goto LABEL_29;
      }
      goto LABEL_30;
    }
  }
LABEL_50:
  *a3 = v11;
  return v7;
}
