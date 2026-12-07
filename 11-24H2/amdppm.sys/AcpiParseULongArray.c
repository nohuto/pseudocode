/*
 * XREFs of AcpiParseULongArray
 * Callers:
 *     <none>
 * Callees:
 *     GetObjectTypeName
 *     WPP_RECORDER_SF_sD
 */

__int64 __fastcall AcpiParseULongArray(__int64 a1, _QWORD *a2, unsigned int a3)
{
  unsigned int v5; // ebx
  unsigned int v6; // ebp
  __int64 v7; // rcx
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rcx
  __int64 v10; // rdx
  _DWORD *Pool2; // rax
  _DWORD *v12; // rsi
  __int64 v13; // rdi
  unsigned int i; // r8d
  __int64 v15; // rax
  const char *ObjectTypeName; // rax
  int v17; // r8d

  if ( *(_WORD *)(a1 + 2) < 4u || a3 < 8 )
  {
    return (unsigned int)-1073741811;
  }
  else
  {
    v5 = 0;
    *a2 = 0LL;
    v6 = 0;
    v7 = *(unsigned __int16 *)(a1 + 2);
    if ( (unsigned __int16)v7 >= 4u )
    {
      v8 = a1 + 4;
      v9 = a1 + 4 + v7;
      while ( v8 < v9 )
      {
        v10 = *(unsigned __int16 *)(v8 + 2);
        if ( (unsigned __int16)v10 < 4u )
        {
          v10 = 4LL;
        }
        v8 += v10 + 4;
        ++v6;
      }
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (int)(4 * v6) + 4LL, (ULONG)1919119952);
    v12 = Pool2;
    if ( Pool2 )
    {
      *Pool2 = v6;
      v13 = a1 + 4;
      for ( i = 0; ; ++i )
      {
        if ( i >= v6 )
        {
          *a2 = v12;
          return v5;
        }
        if ( *(_WORD *)v13 )
        {
          break;
        }
        v12[i + 1] = *(_DWORD *)(v13 + 4);
        v15 = *(unsigned __int16 *)(v13 + 2);
        if ( (unsigned __int16)v15 < 4u )
        {
          v15 = 4LL;
        }
        v13 += v15 + 4;
      }
      v5 = -1072431096;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        ObjectTypeName = GetObjectTypeName(*(_WORD *)v13);
        WPP_RECORDER_SF_sD(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          (ULONG)1,
          0x53u,
          (LPGUID)&WPP_5c6e7348711e39f7937b549d21874a5f_Traceguids,
          ObjectTypeName,
          v17);
      }
      ExFreePoolWithTag(v12, (ULONG)1919119952);
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return v5;
}
