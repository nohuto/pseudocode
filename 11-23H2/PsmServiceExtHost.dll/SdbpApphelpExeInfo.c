/*
 * XREFs of SdbpApphelpExeInfo
 * Callers:
 *     SdbShouldBlockPackageLaunch
 * Callees:
 *     AslLogCallPrintf
 *     AslStringDuplicate
 *     memset_0
 *     SdbFindFirstTag
 *     SdbGetStringTagPtr
 *     SdbpReadApphelpDisplayCustom
 *     SdbpReadApphelpDisplayResources
 *     SdbReadBinaryTag
 *     SdbReadDWORDTag
 */

__int64 __fastcall SdbpApphelpExeInfo(__int64 a1, __int64 a2, unsigned int a3, unsigned __int16 **a4)
{
  unsigned int v7; // edi
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  unsigned int FirstTag; // eax
  unsigned int v12; // ebp
  unsigned int v13; // eax
  unsigned int v14; // eax
  unsigned int v15; // eax
  unsigned int v16; // eax
  unsigned int v17; // eax
  unsigned int v18; // eax
  unsigned int v19; // eax
  unsigned int v20; // eax
  unsigned __int16 *StringTagPtr; // rax
  unsigned int v22; // eax

  v7 = 0;
  memset_0(a4, 0, 0x88uLL);
  v8 = *(_QWORD *)(a2 + 28) - *(_QWORD *)&GUID_SYSMAIN_SDB.Data1;
  if ( !v8 )
  {
    v8 = *(_QWORD *)(a2 + 36) - *(_QWORD *)GUID_SYSMAIN_SDB.Data4;
  }
  if ( v8 )
  {
    v9 = *(_QWORD *)(a2 + 28) - *(_QWORD *)&GUID_DRVMAIN_SDB.Data1;
    if ( !v9 )
    {
      v9 = *(_QWORD *)(a2 + 36) - *(_QWORD *)GUID_DRVMAIN_SDB.Data4;
    }
    if ( v9 )
    {
      v10 = *(_QWORD *)(a2 + 28) - *(_QWORD *)&GUID_MSIMAIN_SDB.Data1;
      if ( !v10 )
      {
        v10 = *(_QWORD *)(a2 + 36) - *(_QWORD *)GUID_MSIMAIN_SDB.Data4;
      }
      if ( !v10 )
      {
        *((_DWORD *)a4 + 32) = -2147352576;
      }
    }
    else
    {
      *((_DWORD *)a4 + 32) = -2147221504;
    }
  }
  else
  {
    *((_DWORD *)a4 + 32) = -2147287040;
  }
  AslStringDuplicate(a4 + 11, (unsigned __int16 *)&word_1800B66B4);
  *((_DWORD *)a4 + 12) = a3;
  *(_OWORD *)a4 = *(_OWORD *)(a2 + 28);
  FirstTag = SdbFindFirstTag(a2, a3, 28685);
  v12 = FirstTag;
  if ( FirstTag )
  {
    v13 = SdbFindFirstTag(a2, FirstTag, 16407);
    if ( v13 )
    {
      *((_DWORD *)a4 + 13) = SdbReadDWORDTag(a2, v13, 0);
    }
    if ( ((_DWORD)a4[16] & 0x40000) != 0 )
    {
      *((_DWORD *)a4 + 14) = 1;
    }
    else
    {
      v14 = SdbFindFirstTag(a2, v12, 16400);
      if ( v14 )
      {
        *((_DWORD *)a4 + 14) = SdbReadDWORDTag(a2, v14, 0);
      }
    }
    v15 = SdbFindFirstTag(a2, a3, 36868);
    if ( v15 )
    {
      if ( (unsigned int)SdbReadBinaryTag(a2, v15, a4 + 2, 0x10u) )
      {
        v16 = SdbFindFirstTag(a2, a3, 36881);
        if ( !v16 || (unsigned int)SdbReadBinaryTag(a2, v16, a4 + 4, 0x10u) )
        {
          v17 = SdbFindFirstTag(a2, v12, 16405);
          if ( v17 )
          {
            *((_DWORD *)a4 + 15) = SdbReadDWORDTag(a2, v17, 0);
          }
          v18 = SdbFindFirstTag(a2, v12, 16470);
          if ( v18 )
          {
            *((_DWORD *)a4 + 28) = SdbReadDWORDTag(a2, v18, 0);
          }
          v19 = SdbFindFirstTag(a2, v12, 16471);
          if ( v19 )
          {
            *((_DWORD *)a4 + 29) = SdbReadDWORDTag(a2, v19, 0);
          }
          v20 = SdbFindFirstTag(a2, v12, 24627);
          if ( v20 )
          {
            StringTagPtr = (unsigned __int16 *)SdbGetStringTagPtr((_RTL_RUN_ONCE *)a2, v20);
            AslStringDuplicate(a4 + 15, StringTagPtr);
          }
          if ( *((int *)a4 + 32) < 0 )
          {
            if ( !(unsigned int)SdbpReadApphelpDisplayResources((_RTL_RUN_ONCE *)a2, a3, v12, (__int64)a4) )
            {
              AslLogCallPrintf(
                1LL,
                (__int64)"SdbpApphelpExeInfo",
                1373LL,
                (__int64)"Error trying to read Apphelp Display resources");
            }
          }
          else if ( !(unsigned int)SdbpReadApphelpDisplayCustom((_RTL_RUN_ONCE *)a2, a3, *((unsigned int *)a4 + 15), a4) )
          {
            AslLogCallPrintf(
              1LL,
              (__int64)"SdbpApphelpExeInfo",
              1369LL,
              (__int64)"Error trying to read Apphelp Display resources from Custom database");
          }
          v22 = SdbFindFirstTag(a2, v12, 16476);
          if ( v22 )
          {
            SdbReadDWORDTag(a2, v22, 0);
          }
          return 1;
        }
        else
        {
          AslLogCallPrintf(1LL, (__int64)"SdbpApphelpExeInfo", 1322LL, (__int64)"Error trying to read TAG_APP_ID");
        }
      }
      else
      {
        AslLogCallPrintf(1LL, (__int64)"SdbpApphelpExeInfo", 1308LL, (__int64)"Error trying to read TAG_EXE_ID");
      }
    }
    else
    {
      AslLogCallPrintf(1LL, (__int64)"SdbpApphelpExeInfo", 1300LL, (__int64)"Error trying to find TAG_EXE_ID");
    }
  }
  return v7;
}
