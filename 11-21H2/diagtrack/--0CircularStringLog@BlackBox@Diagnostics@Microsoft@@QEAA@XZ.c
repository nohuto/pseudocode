/*
 * XREFs of ??0CircularStringLog@BlackBox@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800768FC
 * Callers:
 *     ??0BlackBox@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800766A0 (--0BlackBox@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??$_Get_size_of_n@$0DA@@std@@YA_K_K@Z @ 0x18007697C (--$_Get_size_of_n@$0DA@@std@@YA_K_K@Z.c)
 *     ??1?$_Tidy_guard@V?$vector@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@V?$allocator@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAA@XZ @ 0x1800769AC (--1-$_Tidy_guard@V-$vector@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@V-$allocator@UTime.c)
 *     ?_Ufill@?$vector@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@V?$allocator@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUTimeStampedString@BlackBox@Diagnostics@Microsoft@@PEAU3456@_KU_Value_init_tag@2@@Z @ 0x1800769CC (-_Ufill@-$vector@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@V-$allocator@UTimeStampedStr.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x1800FD29C (--0recursive_mutex@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::BlackBox::CircularStringLog *__fastcall Microsoft::Diagnostics::BlackBox::CircularStringLog::CircularStringLog(
        Microsoft::Diagnostics::BlackBox::CircularStringLog *this)
{
  __int64 size_of; // rax
  __int64 v3; // rax
  __int64 v4; // rcx
  Microsoft::Diagnostics::BlackBox::CircularStringLog *v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = this;
  std::recursive_mutex::recursive_mutex(this);
  *((_DWORD *)this + 20) = 0;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  size_of = std::_Get_size_of_n<48>(100LL);
  v3 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  *((_QWORD *)this + 11) = v3;
  *((_QWORD *)this + 12) = v3;
  *((_QWORD *)this + 13) = v3 + 4800;
  *((_QWORD *)this + 12) = std::vector<Microsoft::Diagnostics::BlackBox::TimeStampedString>::_Ufill(
                             v4,
                             *((_QWORD *)this + 11),
                             100LL);
  v6 = 0LL;
  std::_Tidy_guard<std::vector<Microsoft::Diagnostics::BlackBox::TimeStampedString>>::~_Tidy_guard<std::vector<Microsoft::Diagnostics::BlackBox::TimeStampedString>>(&v6);
  return this;
}
