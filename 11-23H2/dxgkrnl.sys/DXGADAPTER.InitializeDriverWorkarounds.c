/*
 * XREFs of ?InitializeDriverWorkarounds@DXGADAPTER@@AEAAXXZ
 * Callers:
 *     ?Initialize@DXGADAPTER@@QEAAJPEAU_DEVICE_OBJECT@@PEAU_DXGK_ADAPTER_CAPS@@@Z
 * Callees:
 *     ?xwtol@@YAKPEBG@Z
 *     DxgkInitializeBlockList
 */

void __fastcall DXGADAPTER::InitializeDriverWorkarounds(DXGADAPTER *this)
{
  _DWORD **v1; // rdi
  int v3; // eax
  int v4; // eax
  __int64 v5; // rsi
  int v6; // eax
  const wchar_t *v7; // rcx
  wchar_t *v8; // rax
  __int64 v9; // rcx
  const wchar_t *v10; // rcx
  wchar_t *v11; // rax
  UNICODE_STRING UnicodeString; // [rsp+30h] [rbp-49h] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+40h] [rbp-39h] BYREF
  __int64 v14; // [rsp+78h] [rbp-1h]
  int v15; // [rsp+80h] [rbp+7h]
  __int128 v16; // [rsp+88h] [rbp+Fh]
  __int128 v17; // [rsp+98h] [rbp+1Fh]
  __int64 v18; // [rsp+A8h] [rbp+2Fh]
  int Key; // [rsp+E0h] [rbp+67h] BYREF

  v1 = (_DWORD **)((char *)this + 2824);
  DxgkInitializeBlockList(*((_QWORD *)this + 27), *((_DWORD *)this + 638), (_QWORD *)this + 353);
  if ( (**v1 & 0x80u) != 0 )
  {
    WdDiagNotifyUser(32LL, 9LL, 0LL, 0LL);
  }
  v3 = *((_DWORD *)this + 638);
  if ( v3 == 8704 )
  {
    if ( (*((_DWORD *)this + 109) & 0x200) != 0 )
    {
      *((_BYTE *)this + 2869) = 1;
    }
  }
  else if ( (unsigned int)(v3 - 0x2000) > 0x3FF )
  {
    goto LABEL_10;
  }
  v4 = *((_DWORD *)this + 103);
  if ( v4 == 32902 || v4 == 4098 )
  {
    **v1 |= 0x40u;
  }
LABEL_10:
  v5 = -1LL;
  if ( *((int *)this + 638) >= 0x2000 )
  {
    v6 = *((_DWORD *)this + 103);
    if ( v6 == 4098 || v6 == 4318 )
    {
      *((_DWORD *)this + 569) |= 0x40u;
    }
    else if ( v6 == 32902 && (*((_DWORD *)this + 569) & 0x40) != 0 )
    {
      Key = *((_DWORD *)this + 104);
      if ( bsearch(&Key, &unk_1C0097680, 0x18uLL, 4uLL, UintCompareFunc) )
      {
        v7 = (const wchar_t *)*((_QWORD *)this + 227);
        if ( v7 )
        {
          v8 = wcsrchr(v7, 0x2Eu);
          if ( v8 )
          {
            v9 = -1LL;
            do
            {
              ++v9;
            }
            while ( v8[v9] );
            if ( v9 == 5 && (unsigned int)xwtol(v8 + 1) - 1 <= 0x116D )
            {
              *((_DWORD *)this + 569) &= ~0x40u;
            }
          }
        }
      }
    }
  }
  if ( *((int *)this + 638) >= 9216 && (*((_DWORD *)this + 109) & 0x100) == 0 )
  {
    *((_DWORD *)this + 569) |= 8u;
  }
  if ( *((_DWORD *)this + 103) != 4318 || *((_DWORD *)this + 524) > 0x10004u )
  {
    **v1 |= 0x10000000u;
  }
  if ( *((_DWORD *)this + 103) == 1297040209 )
  {
    if ( *((int *)this + 705) <= 2000 )
    {
      **v1 |= 0x10u;
      QueryTable.Name = L"PhoneSOCVersion";
      QueryTable.EntryContext = &UnicodeString;
      v18 = 0LL;
      *(_QWORD *)&UnicodeString.Length = 0LL;
      UnicodeString.Buffer = 0LL;
      QueryTable.QueryRoutine = 0LL;
      QueryTable.Flags = 292;
      QueryTable.DefaultType = 16777217;
      QueryTable.DefaultData = 0LL;
      QueryTable.DefaultLength = 0;
      v14 = 0LL;
      v15 = 0;
      v16 = 0LL;
      v17 = 0LL;
      if ( RtlQueryRegistryValuesEx(
             0,
             L"\\Registry\\Machine\\System\\Platform\\DeviceTargetingInfo",
             &QueryTable,
             0LL,
             0LL) >= 0
        && UnicodeString.Length >= 4u
        && (!RtlCompareUnicodeStrings(UnicodeString.Buffer, 4uLL, L"8992", 4uLL, 0)
         || !RtlCompareUnicodeStrings(UnicodeString.Buffer, 4uLL, L"8994", 4uLL, 0)) )
      {
        **v1 |= 0x20u;
      }
      RtlFreeUnicodeString(&UnicodeString);
    }
    if ( *((int *)this + 705) <= 1300 )
    {
      **v1 |= 1u;
      **v1 |= 2u;
      **v1 |= 8u;
    }
    if ( *((_DWORD *)this + 638) == 4608 )
    {
      **v1 |= 4u;
    }
    if ( *((_DWORD *)this + 104) == 1161245232 )
    {
      if ( *((_DWORD *)this + 105) == 810570829
        && *((_DWORD *)this + 106) == 808794160
        && *((_DWORD *)this + 107) == 124 )
      {
        **v1 |= 0x1000u;
        **v1 |= 0x2000u;
      }
      if ( *((_DWORD *)this + 104) == 1161245232
        && *((_DWORD *)this + 105) == 810434888
        && *((_DWORD *)this + 106) == 808794160
        && *((_DWORD *)this + 107) == 124 )
      {
        **v1 |= 0x4000u;
      }
    }
  }
  if ( (**v1 & 0x400) != 0 )
  {
    *((_BYTE *)this + 2756) = 0;
    *((_DWORD *)this + 690) = 1;
    *((_BYTE *)this + 2861) = 0;
    *((_BYTE *)this + 2865) = 0;
    *((_BYTE *)this + 2863) = 0;
  }
  if ( *((int *)this + 638) <= 9216 && *((_DWORD *)this + 103) == 32902 )
  {
    v10 = (const wchar_t *)*((_QWORD *)this + 227);
    if ( v10 )
    {
      v11 = wcsrchr(v10, 0x2Eu);
      if ( v11 )
      {
        do
        {
          ++v5;
        }
        while ( v11[v5] );
        if ( v5 == 5 && (unsigned int)xwtol(v11 + 1) - 1 <= 0x17F6 )
        {
          **v1 |= 0x200000u;
        }
      }
    }
  }
  if ( *((_DWORD *)this + 638) == 8960 && *((_DWORD *)this + 103) == 4098 )
  {
    **v1 |= 0x400000u;
  }
  if ( *((int *)this + 638) <= 9728 && *((_DWORD *)this + 103) == 4098 )
  {
    **v1 |= 0x800000u;
  }
}
