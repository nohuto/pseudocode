/*
 * XREFs of ?_Ios_base_dtor@ios_base@std@@CAXPEAV12@@Z
 * Callers:
 *     ??1?$basic_ios@GU?$char_traits@G@std@@@std@@UEAA@XZ
 *     ??_D?$basic_istringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ
 *     ??_D?$basic_ostringstream@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ
 *     ??_D?$basic_stringstream@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ
 *     ??_G?$basic_iostream@_WU?$char_traits@_W@std@@@std@@UEAAPEAXI@Z
 *     ??_G?$basic_istream@_WU?$char_traits@_W@std@@@std@@UEAAPEAXI@Z
 *     ??_G?$basic_ostream@_WU?$char_traits@_W@std@@@std@@UEAAPEAXI@Z
 *     ??_Gios_base@std@@UEAAPEAXI@Z
 * Callees:
 *     ??_Glocale@std@@QEAAPEAXI@Z
 *     ?_Tidy@ios_base@std@@AEAAXXZ
 */

void __fastcall std::ios_base::_Ios_base_dtor(struct std::ios_base *this)
{
  __int64 v1; // rax
  std::locale *v3; // rcx

  v1 = *((_QWORD *)this + 1);
  if ( !v1 || (--byte_1801954E0[v1], byte_1801954E0[v1] <= 0) )
  {
    std::ios_base::_Tidy(this);
    v3 = (std::locale *)*((_QWORD *)this + 8);
    if ( v3 )
    {
      std::locale::`scalar deleting destructor'(v3, 1);
    }
  }
}
