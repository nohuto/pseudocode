/*
 * XREFs of ?_Locimp_ctor@_Locimp@locale@std@@CAXPEAV123@AEBV123@@Z
 * Callers:
 *     ??0_Locimp@locale@std@@AEAA@AEBV012@@Z
 * Callees:
 *     ??0_Locinfo@std@@QEAA@PEBD@Z
 *     ??0_Lockit@std@@QEAA@H@Z
 *     ??1_Locinfo@std@@QEAA@XZ
 *     ??1_Lockit@std@@QEAA@XZ
 *     ?_Makeloc@_Locimp@locale@std@@CAPEAV123@AEBV_Locinfo@3@HPEAV123@PEBV23@@Z
 *     ?_Xbad_alloc@std@@YAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
void __fastcall std::locale::_Locimp::_Locimp_ctor(void **a1, const struct std::locale::_Locimp *a2)
{
  void *v4; // rbx
  void *v5; // rax
  __int64 v6; // rcx
  void *v7[14]; // [rsp+30h] [rbp-78h] BYREF
  char v8; // [rsp+B8h] [rbp+10h] BYREF

  if ( a2 == std::locale::_Locimp::_Clocptr )
  {
    std::_Locinfo::_Locinfo((std::_Locinfo *)v7, "C");
    std::locale::_Locimp::_Makeloc((const struct std::_Locinfo *)v7, 63, a1, 0LL);
    std::_Locinfo::~_Locinfo(v7);
  }
  else
  {
    std::_Lockit::_Lockit((std::_Lockit *)&v8, 0);
    v4 = a1[3];
    if ( v4 )
    {
      v5 = malloc(8LL * (_QWORD)v4);
      a1[2] = v5;
      if ( !v5 )
      {
        std::_Xbad_alloc();
      }
      do
      {
        v4 = (char *)v4 - 1;
        v6 = *(_QWORD *)(*((_QWORD *)a2 + 2) + 8LL * (_QWORD)v4);
        *((_QWORD *)a1[2] + (_QWORD)v4) = v6;
        if ( v6 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
        }
      }
      while ( v4 );
    }
    std::_Lockit::~_Lockit((std::_Lockit *)&v8);
  }
}
