/*
 * XREFs of ?AddEntry@CTravelLog@@UEAAJPEAUIUnknown@@H@Z @ 0x180052E30
 * Callers:
 *     <none>
 * Callees:
 *     ??0CTravelEntry@@QEAA@H@Z @ 0x180052EC0 (--0CTravelEntry@@QEAA@H@Z.c)
 *     ?Size@CTravelEntry@@QEAAKXZ @ 0x1800530A8 (-Size@CTravelEntry@@QEAAKXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     ?SetNext@CTravelEntry@@QEAAXPEAV1@@Z @ 0x1801C5D70 (-SetNext@CTravelEntry@@QEAAXPEAV1@@Z.c)
 */

__int64 __fastcall CTravelLog::AddEntry(CTravelLog *this, struct IUnknown *a2, int a3)
{
  CTravelEntry *v5; // rax
  CTravelEntry *v6; // rbx
  __int64 v7; // rax
  CTravelEntry *v9; // rcx
  CTravelEntry *v10; // rbp
  unsigned int v11; // r14d
  unsigned int v12; // eax
  __int64 v13; // rax

  v5 = (CTravelEntry *)operator new(0x90uLL);
  if ( v5 )
  {
    v6 = CTravelEntry::CTravelEntry(v5, a3);
    if ( v6 )
    {
      v7 = *((_QWORD *)this + 5);
      if ( v7 )
      {
        v9 = *(CTravelEntry **)(v7 + 128);
        if ( v9 )
        {
          v10 = (CTravelEntry *)*((_QWORD *)v9 + 16);
          v11 = CTravelEntry::Size(v9);
          while ( v10 )
          {
            v12 = CTravelEntry::Size(v10);
            v10 = (CTravelEntry *)*((_QWORD *)v10 + 16);
            v11 += v12;
          }
          v13 = *((_QWORD *)this + 5);
          *((_DWORD *)this + 8) -= v11;
          *(_DWORD *)(v13 + 136) |= 2u;
        }
        CTravelEntry::SetNext(*((CTravelEntry **)this + 5), v6);
        if ( *((_DWORD *)this + 17) )
        {
          *((_DWORD *)this + 17) = 0;
          *((_DWORD *)v6 + 34) |= 1u;
        }
      }
      else
      {
        *((_QWORD *)this + 7) = v6;
      }
      *((_DWORD *)this + 8) += CTravelEntry::Size(v6);
      *((_DWORD *)this + 16) = 0;
      *((_QWORD *)this + 5) = v6;
    }
  }
  else
  {
    v6 = 0LL;
  }
  return v6 == 0LL ? 0x8007000E : 0;
}
