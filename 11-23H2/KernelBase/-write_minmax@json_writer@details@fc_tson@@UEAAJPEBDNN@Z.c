/*
 * XREFs of ?write_minmax@json_writer@details@fc_tson@@UEAAJPEBDNN@Z @ 0x1800E9FE0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     ?get_name_suffix_helper@json_writer@details@fc_tson@@AEAAPEBDAEAY0BCM@DPEBD1_K@Z @ 0x1800E6C38 (-get_name_suffix_helper@json_writer@details@fc_tson@@AEAAPEBDAEAY0BCM@DPEBD1_K@Z.c)
 *     ?save_value@json_writer@details@fc_tson@@UEAAJPEBDIN@Z @ 0x1800E92E0 (-save_value@json_writer@details@fc_tson@@UEAAJPEBDIN@Z.c)
 */

__int64 __fastcall fc_tson::details::json_writer::write_minmax(
        fc_tson::details::json_writer *this,
        const char *a2,
        double a3,
        double a4)
{
  const char *name_suffix_helper; // rax
  __int64 result; // rax
  fc_tson::details::json_writer *v8; // rcx
  const char *v9; // rax
  char v10[300]; // [rsp+30h] [rbp-178h] BYREF

  v10[0] = 0;
  name_suffix_helper = fc_tson::details::json_writer::get_name_suffix_helper(this, (char (*)[300])v10, a2, "_min", 5uLL);
  result = fc_tson::details::json_writer::save_value(this, name_suffix_helper, 0, a3);
  if ( (int)result >= 0 )
  {
    v9 = fc_tson::details::json_writer::get_name_suffix_helper(v8, (char (*)[300])v10, a2, "_max", 5uLL);
    return fc_tson::details::json_writer::save_value(this, v9, 0, a4);
  }
  return result;
}
