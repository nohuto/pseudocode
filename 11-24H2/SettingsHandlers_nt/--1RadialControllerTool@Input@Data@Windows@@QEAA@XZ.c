/*
 * XREFs of ??1RadialControllerTool@Input@Data@Windows@@QEAA@XZ @ 0x18003AB74
 * Callers:
 *     ??$_Destroy_range@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@YAXPEAURadialControllerTool@Input@Data@Windows@@QEAU1234@AEAV?$allocator@URadialControllerTool@Input@Data@Windows@@@0@@Z @ 0x1802372A0 (--$_Destroy_range@V-$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@YAXPEAURadi.c)
 *     ??$DeserializeElements@UBuiltInProtocols@bond@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@V?$value@URadialControllerTool@Input@Data@Windows@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@2@@bond@@YAXAEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEBV?$value@URadialControllerTool@Input@Data@Windows@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x1802442CC (--$DeserializeElements@UBuiltInProtocols@bond@@V-$vector@URadialControllerTool@Input@Data@Window.c)
 *     ?AddCustomToolToApp@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGPEAH@Z @ 0x18024F1E8 (-AddCustomToolToApp@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBG.c)
 *     ?GetTriggersById@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGHPEAPEAURadialControllerActionTriggers@Input@Data@Windows@@@Z @ 0x1802501D8 (-GetTriggersById@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGHPE.c)
 *     ?RemoveCustomToolFromApp@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGH@Z @ 0x180250C6C (-RemoveCustomToolFromApp@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAA.c)
 *     ?InitializeNewToolEntry@RadialControllerNewCustomAppToolEntry@RadialControllerSettings@SystemSettings@@AEAAJXZ @ 0x180254FDC (-InitializeNewToolEntry@RadialControllerNewCustomAppToolEntry@RadialControllerSettings@SystemSet.c)
 *     _bond::DeserializeElements_bond::BuiltInProtocols_std::vector_Windows::Data::Input::RadialControllerTool_std::allocator_Windows::Data::Input::RadialControllerTool____bond::value_Windows::Data::Input::RadialControllerTool_bond::CompactBinaryReader_bond::InputBuffer__&_void____::_1_::dtor$0 @ 0x1802C7068 (_bond--DeserializeElements_bond--BuiltInProtocols_std--vector_Windows--Data--Input--RadialContro.c)
 *     _SystemSettings::RadialControllerSettings::RadialControllerSingleton::AddCustomToolToApp_::_1_::dtor$1 @ 0x1802C7803 (_SystemSettings--RadialControllerSettings--RadialControllerSingleton--AddCustomToolToApp_--_1_--.c)
 *     _SystemSettings::RadialControllerSettings::RadialControllerNewCustomAppToolEntry::InitializeNewToolEntry_::_1_::dtor$1 @ 0x1802C7D2D (_SystemSettings--RadialControllerSettings--RadialControllerNewCustomAppToolEntry--I_ea_1802C7D2D.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180038FB0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z @ 0x18006DC68 (-_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z.c)
 */

void __fastcall Windows::Data::Input::RadialControllerTool::~RadialControllerTool(
        Windows::Data::Input::RadialControllerTool *this)
{
  void *v2; // rcx
  __int64 v3; // rdx
  void *v4; // rcx
  __int64 v5; // rdx
  void *v6; // rcx
  __int64 v7; // rdx
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // [rsp+40h] [rbp+20h] BYREF
  void *Block; // [rsp+48h] [rbp+28h] BYREF

  v2 = (void *)*((_QWORD *)this + 15);
  if ( v2 )
  {
    v3 = *((_QWORD *)this + 17) - (_QWORD)v2;
    Block = v2;
    v10 = v3 & 0xFFFFFFFFFFFFFFFCuLL;
    if ( (v3 & 0xFFFFFFFFFFFFFFFCuLL) >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v10);
      v2 = Block;
    }
    operator delete(v2);
    *((_QWORD *)this + 15) = 0LL;
    *((_QWORD *)this + 16) = 0LL;
    *((_QWORD *)this + 17) = 0LL;
  }
  v4 = (void *)*((_QWORD *)this + 12);
  if ( v4 )
  {
    v5 = *((_QWORD *)this + 14) - (_QWORD)v4;
    Block = (void *)*((_QWORD *)this + 12);
    v10 = v5 & 0xFFFFFFFFFFFFFFFCuLL;
    if ( (v5 & 0xFFFFFFFFFFFFFFFCuLL) >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v10);
      v4 = Block;
    }
    operator delete(v4);
    *((_QWORD *)this + 12) = 0LL;
    *((_QWORD *)this + 13) = 0LL;
    *((_QWORD *)this + 14) = 0LL;
  }
  v6 = (void *)*((_QWORD *)this + 9);
  if ( v6 )
  {
    v7 = *((_QWORD *)this + 11) - (_QWORD)v6;
    Block = (void *)*((_QWORD *)this + 9);
    v10 = v7 & 0xFFFFFFFFFFFFFFFCuLL;
    if ( (v7 & 0xFFFFFFFFFFFFFFFCuLL) >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v10);
      v6 = Block;
    }
    operator delete(v6);
    *((_QWORD *)this + 9) = 0LL;
    *((_QWORD *)this + 10) = 0LL;
    *((_QWORD *)this + 11) = 0LL;
  }
  v8 = *((_QWORD *)this + 8);
  if ( v8 > 7 )
    std::_Deallocate<16,0>(*((void **)this + 5), 2 * v8 + 2);
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 7LL;
  *((_WORD *)this + 20) = 0;
  v9 = *((_QWORD *)this + 4);
  if ( v9 > 7 )
    std::_Deallocate<16,0>(*((void **)this + 1), 2 * v9 + 2);
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 7LL;
  *((_WORD *)this + 4) = 0;
}
