/*
 * XREFs of ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x1800231D0
 * Callers:
 *     ??$map_list_of@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@assign@boost@@YA?AV?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@0@Z @ 0x1800227C0 (--$map_list_of@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@@assign@boost@@.c)
 *     ??0task_canceled@pplx@@QEAA@AEBV01@@Z @ 0x18021ABF4 (--0task_canceled@pplx@@QEAA@AEBV01@@Z.c)
 *     ??0Exception@bond@@QEAA@AEBV01@@Z @ 0x18027E770 (--0Exception@bond@@QEAA@AEBV01@@Z.c)
 *     ??0SerializableExceptionBase@bond@@QEAA@AEBU01@@Z @ 0x18027EC78 (--0SerializableExceptionBase@bond@@QEAA@AEBU01@@Z.c)
 *     ??0Metadata@bond@@QEAA@AEBU01@@Z @ 0x180423928 (--0Metadata@bond@@QEAA@AEBU01@@Z.c)
 * Callees:
 *     ?_Grow@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA_N_K_N@Z @ 0x1800237EC (-_Grow@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA_N_K_N@Z.c)
 *     memcpy_0 @ 0x1800AADBF (memcpy_0.c)
 *     ?erase@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_K0@Z @ 0x18016377C (-erase@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_K0@Z.c)
 *     ?erase@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_K@Z @ 0x180163824 (-erase@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_K@Z.c)
 */

_QWORD *__fastcall std::string::string(_QWORD *a1, _QWORD *Src)
{
  _QWORD *v2; // rdi
  size_t v4; // rsi
  unsigned __int64 v5; // rax
  void *v6; // rcx
  _QWORD *v7; // rax

  a1[2] = 0LL;
  v2 = Src;
  a1[3] = 15LL;
  *(_BYTE *)a1 = 0;
  v4 = Src[2];
  if ( a1 == Src )
  {
    std::string::erase(a1, v4);
    std::string::erase(a1, 0LL, 0LL);
  }
  else if ( (unsigned __int8)std::string::_Grow(a1, v4, 0LL) )
  {
    if ( v2[3] >= 0x10uLL )
      v2 = (_QWORD *)*v2;
    v5 = a1[3];
    if ( v5 >= 0x10 )
      v6 = (void *)*a1;
    else
      v6 = a1;
    if ( v4 )
    {
      memcpy_0(v6, v2, v4);
      v5 = a1[3];
    }
    if ( v5 >= 0x10 )
      v7 = (_QWORD *)*a1;
    else
      v7 = a1;
    a1[2] = v4;
    *((_BYTE *)v7 + v4) = 0;
  }
  return a1;
}
