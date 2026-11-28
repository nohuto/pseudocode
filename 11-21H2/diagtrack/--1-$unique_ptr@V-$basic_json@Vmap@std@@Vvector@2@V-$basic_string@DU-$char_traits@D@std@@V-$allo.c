/*
 * XREFs of ??1?$unique_ptr@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@U?$default_delete@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@@std@@@std@@QEAA@XZ @ 0x1801770AC
 * Callers:
 *     _Microsoft::Diagnostics::UifApiManager::ReceiveSetting_::_1_::dtor$4 @ 0x18030E787 (_Microsoft--Diagnostics--UifApiManager--ReceiveSetting_--_1_--dtor$4.c)
 * Callees:
 *     ??_G?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAAPEAXI@Z @ 0x1801431CC (--_G-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@2@.c)
 */

void *__fastcall std::unique_ptr<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>>::~unique_ptr<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>>(
        void **a1)
{
  void *v1; // rcx
  void *result; // rax

  v1 = *a1;
  if ( v1 )
    return nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::`scalar deleting destructor'(
             v1,
             1);
  return result;
}
