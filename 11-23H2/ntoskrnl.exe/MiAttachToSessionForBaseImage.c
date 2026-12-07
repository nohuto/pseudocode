/*
 * XREFs of MiAttachToSessionForBaseImage
 * Callers:
 *     MiApplyHotPatchToLoadedDriver
 *     MiUnapplyDriverHotPatch
 * Callees:
 *     MiAttachSessionGlobal
 *     MiDetachSessionGlobal
 *     MiGetNextSessionGlobal
 *     MmIsDriverLoadedCurrentSession
 */

__int64 *__fastcall MiAttachToSessionForBaseImage(__int64 a1)
{
  __int64 *v2; // rbx
  __int64 *NextSessionGlobal; // rax
  __int64 v4; // rdx

  v2 = 0LL;
  while ( 1 )
  {
    NextSessionGlobal = MiGetNextSessionGlobal(v2);
    v2 = NextSessionGlobal;
    if ( !NextSessionGlobal )
    {
      break;
    }
    MiAttachSessionGlobal((unsigned __int64)NextSessionGlobal, *((unsigned int *)&xmmword_140C69918 + 2));
    if ( MmIsDriverLoadedCurrentSession(*(_QWORD *)(a1 + 48)) )
    {
      break;
    }
    MiDetachSessionGlobal((_DWORD *)&xmmword_140C69918 + 2, v4);
  }
  return v2;
}
