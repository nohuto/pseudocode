/*
 * XREFs of ?bOrderAmnesia@BLTRECORD@@QEBAHPEAVERECTL@@@Z
 * Callers:
 *     ?bStretch@BLTRECORD@@QEAAHAEAVDCOBJ@@0KE@Z
 * Callees:
 *     Feature_2769793338__private_IsEnabledDeviceUsage
 *     LongLongToLong
 */

__int64 __fastcall BLTRECORD::bOrderAmnesia(BLTRECORD *this, struct ERECTL *a2)
{
  int v2; // eax
  int v4; // ecx
  int IsEnabledDeviceUsage; // eax
  __int64 v6; // rcx
  int v7; // eax
  int v8; // ecx
  bool v9; // zf
  __int64 v10; // rax
  BLTRECORD *plResult; // [rsp+30h] [rbp+10h] BYREF
  LONG v13; // [rsp+38h] [rbp+18h] BYREF

  plResult = this;
  v2 = *(_DWORD *)a2;
  v4 = *((_DWORD *)a2 + 2);
  if ( *(_DWORD *)a2 > v4 )
  {
    *(_DWORD *)a2 = v4;
    *((_DWORD *)a2 + 2) = v2;
    IsEnabledDeviceUsage = Feature_2769793338__private_IsEnabledDeviceUsage();
    v6 = *(int *)a2;
    if ( IsEnabledDeviceUsage )
    {
      LODWORD(plResult) = 0;
      v13 = 0;
      if ( LongLongToLong(v6 + 1, (LONG *)&plResult) < 0 || LongLongToLong(*((int *)a2 + 2) + 1LL, &v13) < 0 )
      {
        return 0LL;
      }
      *(_DWORD *)a2 = (_DWORD)plResult;
      *((_DWORD *)a2 + 2) = v13;
    }
    else
    {
      ++*((_DWORD *)a2 + 2);
      *(_DWORD *)a2 = v6 + 1;
    }
  }
  v7 = *((_DWORD *)a2 + 1);
  v8 = *((_DWORD *)a2 + 3);
  if ( v7 > v8 )
  {
    *((_DWORD *)a2 + 1) = v8;
    *((_DWORD *)a2 + 3) = v7;
    v9 = (unsigned int)Feature_2769793338__private_IsEnabledDeviceUsage() == 0;
    v10 = *((int *)a2 + 1);
    if ( v9 )
    {
      ++*((_DWORD *)a2 + 3);
      *((_DWORD *)a2 + 1) = v10 + 1;
      return 1LL;
    }
    LODWORD(plResult) = 0;
    v13 = 0;
    if ( LongLongToLong(v10 + 1, (LONG *)&plResult) >= 0 && LongLongToLong(*((int *)a2 + 3) + 1LL, &v13) >= 0 )
    {
      *((_DWORD *)a2 + 1) = (_DWORD)plResult;
      *((_DWORD *)a2 + 3) = v13;
      return 1LL;
    }
    return 0LL;
  }
  return 1LL;
}
