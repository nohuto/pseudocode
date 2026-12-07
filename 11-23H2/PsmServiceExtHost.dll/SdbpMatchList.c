/*
 * XREFs of SdbpMatchList
 * Callers:
 *     SdbpMatchOne
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 *     SdbFindFirstTag
 *     SdbGetFirstChild
 *     SdbGetNextChild
 *     SdbGetStringTagPtr
 *     SdbpFindMatcher
 *     SdbpIsSdbCapabilityPresent
 */

__int64 __fastcall SdbpMatchList(
        int *a1,
        _DWORD *a2,
        __int64 a3,
        _RTL_RUN_ONCE *a4,
        unsigned int a5,
        __int64 a6,
        BOOL a7,
        int a8)
{
  int v10; // esi
  unsigned int i; // eax
  __int64 (__fastcall *Matcher)(BOOL *, __int64, _RTL_RUN_ONCE *, _QWORD, unsigned int, __int64, __int64); // rax
  int v15; // eax
  unsigned int v16; // ecx
  unsigned int FirstTag; // eax
  __int64 StringTagPtr; // rax
  int v19; // eax
  unsigned int v20; // ebx
  int v22; // [rsp+40h] [rbp-10h] BYREF
  __int64 v23; // [rsp+48h] [rbp-8h] BYREF

  a7 = 1;
  v10 = 0;
  for ( i = SdbGetFirstChild((__int64)a4, a5); ; i = SdbGetNextChild((__int64)a4, a5, v20) )
  {
    v20 = i;
    if ( !i )
    {
      v19 = a7;
      goto LABEL_20;
    }
    Matcher = (__int64 (__fastcall *)(BOOL *, __int64, _RTL_RUN_ONCE *, _QWORD, unsigned int, __int64, __int64))SdbpFindMatcher(&v23, &a8, a3, (__int64)a4, i);
    if ( Matcher )
    {
      v16 = Matcher(&a7, a3, a4, a5, v20, a6, v23);
      if ( !v16 )
      {
        return v16;
      }
    }
    else
    {
      if ( a8 == 2 )
      {
        v15 = 1;
      }
      else
      {
        if ( a8 != 3 )
        {
          continue;
        }
        v15 = 0;
      }
      a7 = v15;
    }
    ++v10;
    if ( (unsigned int)SdbFindFirstTag((__int64)a4, v20, 4099) )
    {
      a7 = !a7;
    }
    FirstTag = SdbFindFirstTag((__int64)a4, v20, 24636);
    if ( FirstTag )
    {
      StringTagPtr = SdbGetStringTagPtr(a4, FirstTag);
      SdbpIsSdbCapabilityPresent(&v22, a3, StringTagPtr);
      if ( v22 )
      {
        break;
      }
    }
    v19 = a7;
LABEL_16:
    if ( v19 == 1 )
    {
      goto LABEL_20;
    }
  }
  if ( a7 )
  {
    v19 = 0;
    a7 = 0;
    goto LABEL_16;
  }
  v19 = 1;
LABEL_20:
  v16 = 1;
  *a1 = v19;
  if ( a2 )
  {
    *a2 = v10;
  }
  return v16;
}
