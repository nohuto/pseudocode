/*
 * XREFs of ??0RadialControllerActionTriggers@Input@Data@Windows@@QEAA@AEBU0123@@Z @ 0x1802374B8
 * Callers:
 *     ??0RadialControllerTool@Input@Data@Windows@@QEAA@AEBU0123@@Z @ 0x1802379C4 (--0RadialControllerTool@Input@Data@Windows@@QEAA@AEBU0123@@Z.c)
 *     ??0?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@AEBV01@@Z @ 0x18024D020 (--0-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@AEBV01@@Z.c)
 * Callees:
 *     ??0?$vector@IV?$allocator@I@std@@@std@@QEAA@AEBV01@@Z @ 0x1801251D8 (--0-$vector@IV-$allocator@I@std@@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=2
Windows::Data::Input::RadialControllerActionTriggers *__fastcall Windows::Data::Input::RadialControllerActionTriggers::RadialControllerActionTriggers(
        Windows::Data::Input::RadialControllerActionTriggers *this,
        const struct Windows::Data::Input::RadialControllerActionTriggers *a2)
{
  std::vector<unsigned int>::vector<unsigned int>((__int64 *)this, (__int64)a2);
  std::vector<unsigned int>::vector<unsigned int>((__int64 *)this + 3, (__int64)a2 + 24);
  std::vector<unsigned int>::vector<unsigned int>((__int64 *)this + 6, (__int64)a2 + 48);
  return this;
}
