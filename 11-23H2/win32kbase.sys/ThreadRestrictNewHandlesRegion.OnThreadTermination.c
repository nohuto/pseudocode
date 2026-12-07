/*
 * XREFs of ?OnThreadTermination@ThreadRestrictNewHandlesRegion@@QEAAXXZ
 * Callers:
 *     GdiThreadCallout
 * Callees:
 *     ?HmgpThreadUnrestrictHandle@@YAXI@Z
 *     Win32FreePool
 */

void __fastcall ThreadRestrictNewHandlesRegion::OnThreadTermination(ThreadRestrictNewHandlesRegion *this)
{
  ThreadRestrictNewHandlesRegion *i; // rbx
  unsigned __int64 j; // rsi
  char *v4; // rcx

  for ( i = this; i; i = (ThreadRestrictNewHandlesRegion *)*((_QWORD *)i + 1) )
  {
    if ( !*((_BYTE *)i + 80) )
    {
      *((_BYTE *)i + 80) = 1;
    }
    for ( j = 0LL; j < *((_QWORD *)i + 3); ++j )
    {
      HmgpThreadUnrestrictHandle(*(_DWORD *)(*((_QWORD *)i + 5) + 4 * j));
    }
    v4 = (char *)*((_QWORD *)i + 5);
    if ( v4 != (char *)i + 48 )
    {
      Win32FreePool(v4);
      *((_QWORD *)i + 5) = (char *)i + 48;
      *((_QWORD *)i + 4) = 8LL;
    }
    *(_QWORD *)(*(_QWORD *)this + 392LL) = *((_QWORD *)i + 1);
  }
  *(_QWORD *)(*(_QWORD *)this + 392LL) = 0LL;
}
