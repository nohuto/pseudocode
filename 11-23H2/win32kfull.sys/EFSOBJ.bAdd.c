/*
 * XREFs of ?bAdd@EFSOBJ@@QEAAHPEAVPFE@@W4_ENUMFONTSTYLE@@KK@Z
 * Callers:
 *     ?bScanLists@FHOBJ@@QEAAHPEAVEFSOBJ@@KPEAU_EFFILTER_INFO@@@Z
 *     ?bScanLists@FHOBJ@@QEAAHPEAVEFSOBJ@@PEBGKPEAU_EFFILTER_INFO@@@Z
 * Callees:
 *     ?WriteEFE@EFSOBJ@@QEAAXAEBU_EFENTRY@@AEAVPFEOBJ@@@Z
 *     Feature_197813562__private_IsEnabledDeviceUsage
 */

__int64 __fastcall EFSOBJ::bAdd(const wchar_t ***a1, __int64 a2, int a3, char a4, int a5)
{
  __int64 v5; // rax
  unsigned int v6; // edi
  int v7; // r14d
  __int64 v10; // rcx
  char *v11; // rbx
  unsigned __int64 v12; // r15
  int v13; // r13d
  char v14; // al
  __int64 v15; // rcx
  __int64 v16; // rbx
  bool v17; // zf
  __int64 v18; // rax
  unsigned __int8 *v19; // rbx
  int v20; // esi
  unsigned __int8 v21; // al
  unsigned __int8 *v22; // rbx
  unsigned __int8 v23; // cl
  int v24; // esi
  _QWORD v26[2]; // [rsp+20h] [rbp-10h] BYREF
  __int64 v27; // [rsp+78h] [rbp+48h] BYREF
  int v28; // [rsp+80h] [rbp+50h]

  v28 = a3;
  v5 = *(_QWORD *)(a2 + 32);
  v6 = 0;
  v7 = a5;
  v27 = 0LL;
  v26[0] = a2;
  v10 = *(int *)(v5 + 40);
  LODWORD(v27) = a3;
  BYTE5(v27) = a5;
  v11 = (char *)(v5 + v10);
  v12 = v5 + v10 + 16;
  v13 = a4 & 2;
  if ( (a4 & 2) != 0 )
  {
    BYTE4(v27) = 2;
    if ( a5 == 1 )
    {
      if ( (_DWORD)v10 )
      {
        v14 = *v11;
      }
      else
      {
        v14 = *(_BYTE *)(v5 + 44);
      }
      BYTE5(v27) = v14;
    }
  }
  EFSOBJ::WriteEFE(a1, (const struct _EFENTRY *)&v27, (struct PFEOBJ *)v26);
  if ( v13 )
  {
    if ( v7 == 1 )
    {
      v17 = (unsigned int)Feature_197813562__private_IsEnabledDeviceUsage() == 0;
      v18 = *(_QWORD *)(a2 + 32);
      if ( v17 )
      {
        if ( *(_DWORD *)(v18 + 40) )
        {
          v22 = (unsigned __int8 *)(v11 + 1);
          v23 = *v22;
          if ( *v22 != 1 )
          {
            v24 = v28;
            do
            {
              if ( v23 > 0xFDu )
              {
                break;
              }
              if ( (unsigned __int64)v22 >= v12 )
              {
                break;
              }
              BYTE5(v27) = v23;
              LODWORD(v27) = v24;
              BYTE4(v27) = 2;
              HIWORD(v27) = 0;
              EFSOBJ::WriteEFE(a1, (const struct _EFENTRY *)&v27, (struct PFEOBJ *)v26);
              v23 = *++v22;
            }
            while ( *v22 != 1 );
          }
        }
      }
      else if ( *(_DWORD *)(v18 + 40) )
      {
        if ( *v11 != 1 )
        {
          v19 = (unsigned __int8 *)(v11 + 1);
          if ( (unsigned __int64)v19 < v12 )
          {
            v20 = v28;
            do
            {
              v21 = *v19;
              if ( *v19 == 1 )
              {
                break;
              }
              if ( v21 >= 0xFEu )
              {
                break;
              }
              LODWORD(v27) = v20;
              BYTE4(v27) = 2;
              HIWORD(v27) = 0;
              BYTE5(v27) = v21;
              EFSOBJ::WriteEFE(a1, (const struct _EFENTRY *)&v27, (struct PFEOBJ *)v26);
              ++v19;
            }
            while ( (unsigned __int64)v19 < v12 );
          }
        }
      }
    }
  }
  else if ( *(_DWORD *)(a2 + 132) )
  {
    BYTE4(v27) = 3;
    do
    {
      v16 = *(unsigned __int8 *)(v6 + a2 + 140);
      HIWORD(v27) = *(unsigned __int8 *)(v6 + a2 + 140);
      BYTE5(v27) = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(SGDGetSessionState(v15) + 32) + 19472LL) + 196 * v16 + 128);
      EFSOBJ::WriteEFE(a1, (const struct _EFENTRY *)&v27, (struct PFEOBJ *)v26);
      ++v6;
    }
    while ( v6 < *(_DWORD *)(a2 + 132) );
  }
  return 1LL;
}
