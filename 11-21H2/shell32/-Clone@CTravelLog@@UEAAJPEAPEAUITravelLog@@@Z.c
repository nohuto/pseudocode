/*
 * XREFs of ?Clone@CTravelLog@@UEAAJPEAPEAUITravelLog@@@Z @ 0x1803FB370
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CTravelLog@@UEAAKXZ @ 0x18007D8D0 (-Release@CTravelLog@@UEAAKXZ.c)
 *     ??0CTravelLog@@QEAA@XZ @ 0x18007D918 (--0CTravelLog@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     ?Clone@CTravelEntry@@QEAAJPEAPEAV1@@Z @ 0x1803FB1D0 (-Clone@CTravelEntry@@QEAAJPEAPEAV1@@Z.c)
 *     ?SetNext@CTravelEntry@@QEAAXPEAV1@@Z @ 0x1803FCAB4 (-SetNext@CTravelEntry@@QEAAXPEAV1@@Z.c)
 *     ?SetPrev@CTravelEntry@@QEAAXPEAV1@@Z @ 0x1803FCAF8 (-SetPrev@CTravelEntry@@QEAAXPEAV1@@Z.c)
 */

__int64 __fastcall CTravelLog::Clone(CTravelLog *this, struct ITravelLog **a2)
{
  struct CTravelEntry *v4; // rax
  CTravelLog *v5; // rax
  CTravelLog *v6; // rbx
  CTravelEntry *v7; // rcx
  CTravelEntry **v8; // r15
  int v9; // esi
  CTravelEntry *v10; // r13
  CTravelEntry *i; // r14
  __int64 v12; // rax
  CTravelEntry *v13; // rbp
  CTravelEntry *j; // rdi
  struct CTravelEntry *v16; // [rsp+60h] [rbp+18h] BYREF

  v4 = (struct CTravelEntry *)operator new(0x48uLL);
  v16 = v4;
  if ( !v4 )
  {
    v6 = 0LL;
LABEL_15:
    v9 = -2147024882;
    goto LABEL_16;
  }
  v5 = CTravelLog::CTravelLog(v4);
  v6 = v5;
  if ( !v5 )
    goto LABEL_15;
  v7 = (CTravelEntry *)*((_QWORD *)this + 5);
  if ( !v7 )
    goto LABEL_15;
  v8 = (CTravelEntry **)((char *)v5 + 40);
  v9 = CTravelEntry::Clone(v7, (struct CTravelEntry **)v5 + 5);
  if ( v9 >= 0 )
  {
    v10 = *v8;
    *((_DWORD *)v6 + 8) = *((_DWORD *)this + 8);
    for ( i = *(CTravelEntry **)(*((_QWORD *)this + 5) + 128LL);
          i && (int)CTravelEntry::Clone(i, &v16) >= 0;
          i = (CTravelEntry *)*((_QWORD *)i + 16) )
    {
      CTravelEntry::SetNext(v10, v16);
      v10 = v16;
    }
    v12 = *((_QWORD *)this + 5);
    v13 = *v8;
    for ( j = *(CTravelEntry **)(v12 + 120);
          j && (int)CTravelEntry::Clone(j, &v16) >= 0;
          j = (CTravelEntry *)*((_QWORD *)j + 15) )
    {
      CTravelEntry::SetPrev(v13, v16);
      v13 = v16;
    }
    *((_QWORD *)v6 + 7) = v13;
    QISearch(v6, &stru_180613280, &GUID_66a9cb08_4802_11d2_a561_00a0c92dbfe8, (void **)a2);
    goto LABEL_17;
  }
LABEL_16:
  *a2 = 0LL;
LABEL_17:
  if ( v6 )
    CTravelLog::Release(v6);
  return (unsigned int)v9;
}
