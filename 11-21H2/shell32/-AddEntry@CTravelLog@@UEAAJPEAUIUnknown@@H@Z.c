/*
 * XREFs of ?AddEntry@CTravelLog@@UEAAJPEAUIUnknown@@H@Z @ 0x1800B41B0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     ?Size@CTravelEntry@@QEAAKXZ @ 0x1800B42FC (-Size@CTravelEntry@@QEAAKXZ.c)
 *     ??0CTravelEntry@@QEAA@H@Z @ 0x1800B436C (--0CTravelEntry@@QEAA@H@Z.c)
 *     ?SetNext@CTravelEntry@@QEAAXPEAV1@@Z @ 0x1803FCAB4 (-SetNext@CTravelEntry@@QEAAXPEAV1@@Z.c)
 */

__int64 __fastcall CTravelLog::AddEntry(CTravelLog *this, struct IUnknown *a2, int a3)
{
  CTravelEntry *v5; // rax
  CTravelEntry *v6; // rax
  struct CTravelEntry *v7; // rbx
  CTravelEntry **v8; // rcx
  CTravelEntry *v10; // rax
  CTravelEntry *v11; // rbp
  unsigned int v12; // r14d
  unsigned int v13; // eax
  __int64 v14; // rax

  v5 = (CTravelEntry *)operator new(0x90uLL);
  if ( v5 )
  {
    v6 = CTravelEntry::CTravelEntry(v5, a3);
    v7 = v6;
    if ( v6 )
    {
      v8 = (CTravelEntry **)*((_QWORD *)this + 5);
      if ( v8 )
      {
        v10 = v8[16];
        if ( v10 )
        {
          v11 = (CTravelEntry *)*((_QWORD *)v10 + 16);
          v12 = CTravelEntry::Size(v8[16]);
          while ( v11 )
          {
            v13 = CTravelEntry::Size(v11);
            v11 = (CTravelEntry *)*((_QWORD *)v11 + 16);
            v12 += v13;
          }
          v14 = *((_QWORD *)this + 5);
          *((_DWORD *)this + 8) -= v12;
          *(_DWORD *)(v14 + 136) |= 2u;
          v8 = (CTravelEntry **)*((_QWORD *)this + 5);
        }
        CTravelEntry::SetNext((CTravelEntry *)v8, v7);
        if ( *((_DWORD *)this + 17) )
        {
          *((_DWORD *)this + 17) = 0;
          *((_DWORD *)v7 + 34) |= 1u;
        }
      }
      else
      {
        *((_QWORD *)this + 7) = v6;
      }
      *((_DWORD *)this + 8) += CTravelEntry::Size(v7);
      *((_DWORD *)this + 16) = 0;
      *((_QWORD *)this + 5) = v7;
    }
  }
  else
  {
    v7 = 0LL;
  }
  return v7 == 0LL ? 0x8007000E : 0;
}
