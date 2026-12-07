/*
 * XREFs of ?bOrderStupid@BLTRECORD@@QEAAHPEAVERECTL@@@Z
 * Callers:
 *     ?bStretch@BLTRECORD@@QEAAHAEAVDCOBJ@@0KE@Z
 * Callees:
 *     Feature_2769793338__private_IsEnabledDeviceUsage
 *     LongLongToLong
 */

__int64 __fastcall BLTRECORD::bOrderStupid(BLTRECORD *this, struct ERECTL *a2)
{
  int v2; // eax
  int v4; // ecx
  int IsEnabledDeviceUsage; // eax
  __int64 v7; // rcx
  int v8; // eax
  int v9; // ecx
  bool v10; // zf
  __int64 v11; // rax
  LONG plResult; // [rsp+38h] [rbp+18h] BYREF
  LONG v14; // [rsp+40h] [rbp+20h] BYREF

  v2 = *(_DWORD *)a2;
  v4 = *((_DWORD *)a2 + 2);
  if ( *(_DWORD *)a2 > v4 )
  {
    *(_DWORD *)a2 = v4;
    *((_DWORD *)a2 + 2) = v2;
    IsEnabledDeviceUsage = Feature_2769793338__private_IsEnabledDeviceUsage();
    v7 = *(int *)a2;
    if ( IsEnabledDeviceUsage )
    {
      plResult = 0;
      v14 = 0;
      if ( LongLongToLong(v7 + 1, &plResult) < 0 || LongLongToLong(*((int *)a2 + 2) + 1LL, &v14) < 0 )
      {
        return 0LL;
      }
      *(_DWORD *)a2 = plResult;
      *((_DWORD *)a2 + 2) = v14;
    }
    else
    {
      ++*((_DWORD *)a2 + 2);
      *(_DWORD *)a2 = v7 + 1;
    }
    *((_DWORD *)this + 53) ^= 8u;
  }
  v8 = *((_DWORD *)a2 + 1);
  v9 = *((_DWORD *)a2 + 3);
  if ( v8 > v9 )
  {
    *((_DWORD *)a2 + 1) = v9;
    *((_DWORD *)a2 + 3) = v8;
    v10 = (unsigned int)Feature_2769793338__private_IsEnabledDeviceUsage() == 0;
    v11 = *((int *)a2 + 1);
    if ( v10 )
    {
      ++*((_DWORD *)a2 + 3);
      *((_DWORD *)a2 + 1) = v11 + 1;
      goto LABEL_15;
    }
    plResult = 0;
    v14 = 0;
    if ( LongLongToLong(v11 + 1, &plResult) >= 0 && LongLongToLong(*((int *)a2 + 3) + 1LL, &v14) >= 0 )
    {
      *((_DWORD *)a2 + 1) = plResult;
      *((_DWORD *)a2 + 3) = v14;
LABEL_15:
      *((_DWORD *)this + 53) ^= 0x10u;
      return 1LL;
    }
    return 0LL;
  }
  return 1LL;
}
