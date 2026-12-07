/*
 * XREFs of SdbpMatchList
 * Callers:
 *     SdbpCheckForMatch
 *     SdbpMatchOne
 * Callees:
 *     _guard_dispatch_icall
 *     SdbFindFirstTag
 *     SdbGetFirstChild
 *     SdbGetNextChild
 *     SdbGetStringTagPtr
 *     SdbpFindMatcher
 *     SdbpIsSdbCapabilityPresent
 */

__int64 __fastcall SdbpMatchList(
        _DWORD *a1,
        _DWORD *a2,
        __int64 a3,
        _RTL_RUN_ONCE *a4,
        unsigned int a5,
        __int64 a6,
        int a7,
        BOOL a8)
{
  int v10; // esi
  unsigned int i; // eax
  unsigned int v14; // ebx
  __int64 (__fastcall *Matcher)(BOOL *, __int64, _RTL_RUN_ONCE *, _QWORD, unsigned int, __int64, __int64); // rax
  unsigned int v16; // ecx
  unsigned int FirstTag; // eax
  int v18; // eax
  int v20; // eax
  __int64 StringTagPtr; // rax
  int v22; // [rsp+40h] [rbp-10h] BYREF
  int v23; // [rsp+44h] [rbp-Ch] BYREF
  __int64 v24; // [rsp+48h] [rbp-8h] BYREF

  a8 = 1;
  v23 = 0;
  v24 = 0LL;
  v22 = 0;
  v10 = 0;
  for ( i = SdbGetFirstChild((__int64)a4, a5); ; i = SdbGetNextChild((__int64)a4, a5, v14) )
  {
    v14 = i;
    if ( !i )
    {
      break;
    }
    Matcher = (__int64 (__fastcall *)(BOOL *, __int64, _RTL_RUN_ONCE *, _QWORD, unsigned int, __int64, __int64))SdbpFindMatcher(&v24, &v22, a3, (__int64)a4, i);
    if ( Matcher )
    {
      v16 = Matcher(&a8, a3, a4, a5, v14, a6, v24);
      if ( !v16 )
      {
        return v16;
      }
    }
    else
    {
      if ( v22 == 2 )
      {
        v20 = 1;
      }
      else
      {
        if ( v22 != 3 )
        {
          continue;
        }
        v20 = 0;
      }
      a8 = v20;
    }
    ++v10;
    if ( (unsigned int)SdbFindFirstTag((__int64)a4, v14, 4099) )
    {
      a8 = !a8;
    }
    FirstTag = SdbFindFirstTag((__int64)a4, v14, 24636);
    if ( FirstTag
      && (StringTagPtr = SdbGetStringTagPtr(a4, FirstTag), SdbpIsSdbCapabilityPresent(&v23, a3, StringTagPtr), v23) )
    {
      v18 = !a8;
      a8 = v18;
    }
    else
    {
      v18 = a8;
    }
    if ( v18 == a7 )
    {
      goto LABEL_13;
    }
  }
  v18 = a8;
LABEL_13:
  v16 = 1;
  *a1 = v18;
  if ( a2 )
  {
    *a2 = v10;
  }
  return v16;
}
