/*
 * XREFs of ??1OsInformation@@QEAA@XZ @ 0x18014E778
 * Callers:
 *     ??1CTpRequestMessage@@UEAA@XZ @ 0x18010B484 (--1CTpRequestMessage@@UEAA@XZ.c)
 * Callees:
 *     ??_V@YAXPEAX@Z @ 0x180179BFC (--_V@YAXPEAX@Z.c)
 */

void __fastcall OsInformation::~OsInformation(OsInformation *this)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx
  void *v7; // rcx
  void *v8; // rcx
  void *v9; // rcx
  void *v10; // rcx
  void *v11; // rcx

  v2 = (void *)*((_QWORD *)this + 35);
  if ( v2 )
  {
    operator delete[](v2);
    *((_QWORD *)this + 35) = 0LL;
  }
  *((_QWORD *)this + 36) = 0LL;
  v3 = (void *)*((_QWORD *)this + 33);
  if ( v3 )
  {
    operator delete[](v3);
    *((_QWORD *)this + 33) = 0LL;
  }
  *((_QWORD *)this + 34) = 0LL;
  v4 = (void *)*((_QWORD *)this + 31);
  if ( v4 )
  {
    operator delete[](v4);
    *((_QWORD *)this + 31) = 0LL;
  }
  *((_QWORD *)this + 32) = 0LL;
  v5 = (void *)*((_QWORD *)this + 29);
  if ( v5 )
  {
    operator delete[](v5);
    *((_QWORD *)this + 29) = 0LL;
  }
  *((_QWORD *)this + 30) = 0LL;
  v6 = (void *)*((_QWORD *)this + 27);
  if ( v6 )
  {
    operator delete[](v6);
    *((_QWORD *)this + 27) = 0LL;
  }
  *((_QWORD *)this + 28) = 0LL;
  v7 = (void *)*((_QWORD *)this + 25);
  if ( v7 )
  {
    operator delete[](v7);
    *((_QWORD *)this + 25) = 0LL;
  }
  *((_QWORD *)this + 26) = 0LL;
  v8 = (void *)*((_QWORD *)this + 23);
  if ( v8 )
  {
    operator delete[](v8);
    *((_QWORD *)this + 23) = 0LL;
  }
  *((_QWORD *)this + 24) = 0LL;
  v9 = (void *)*((_QWORD *)this + 20);
  if ( v9 )
  {
    operator delete[](v9);
    *((_QWORD *)this + 20) = 0LL;
  }
  *((_QWORD *)this + 21) = 0LL;
  v10 = (void *)*((_QWORD *)this + 15);
  if ( v10 )
  {
    operator delete[](v10);
    *((_QWORD *)this + 15) = 0LL;
  }
  *((_QWORD *)this + 16) = 0LL;
  v11 = (void *)*((_QWORD *)this + 10);
  if ( v11 )
  {
    operator delete[](v11);
    *((_QWORD *)this + 10) = 0LL;
  }
  *((_QWORD *)this + 11) = 0LL;
}
