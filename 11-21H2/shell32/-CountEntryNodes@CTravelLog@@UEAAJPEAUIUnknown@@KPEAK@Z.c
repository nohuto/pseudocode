/*
 * XREFs of ?CountEntryNodes@CTravelLog@@UEAAJPEAUIUnknown@@KPEAK@Z @ 0x1803FB640
 * Callers:
 *     <none>
 * Callees:
 *     ?CanInvoke@CTravelEntry@@QEAAHPEAUIUnknown@@H@Z @ 0x1803FB0D8 (-CanInvoke@CTravelEntry@@QEAAHPEAUIUnknown@@H@Z.c)
 */

__int64 __fastcall CTravelLog::CountEntryNodes(CTravelLog *this, struct IUnknown *a2, char a3, unsigned int *a4)
{
  unsigned int v5; // esi
  CTravelEntry *v6; // rcx
  BOOL v10; // ebx
  __int64 v11; // rdi
  __int64 i; // rdi

  v5 = 0;
  v6 = (CTravelEntry *)*((_QWORD *)this + 4);
  v10 = 1;
  if ( v6 )
  {
    if ( (a3 & 0x10) != 0 )
    {
      v11 = *((_QWORD *)this + 6);
      while ( (CTravelEntry *)v11 != v6 )
      {
        if ( (unsigned int)CTravelEntry::CanInvoke((CTravelEntry *)v11, a2, v10) )
        {
          ++v5;
          v10 = v10 && *(_DWORD *)(v11 + 36) == 2;
        }
        v11 = *(_QWORD *)(v11 + 128);
        v6 = (CTravelEntry *)*((_QWORD *)this + 4);
      }
    }
    if ( (a3 & 1) != 0 && (unsigned int)CTravelEntry::CanInvoke(v6, a2, v10) )
    {
      ++v5;
      v10 = v10 && *(_DWORD *)(*((_QWORD *)this + 4) + 36LL) == 2;
    }
    if ( (a3 & 0x20) != 0 )
    {
      for ( i = *(_QWORD *)(*((_QWORD *)this + 4) + 128LL); i; i = *(_QWORD *)(i + 128) )
      {
        if ( (unsigned int)CTravelEntry::CanInvoke((CTravelEntry *)i, a2, v10) )
        {
          ++v5;
          v10 = v10 && *(_DWORD *)(i + 36) == 2;
        }
      }
    }
    *a4 = v5;
  }
  else
  {
    *a4 = 0;
  }
  return 0LL;
}
