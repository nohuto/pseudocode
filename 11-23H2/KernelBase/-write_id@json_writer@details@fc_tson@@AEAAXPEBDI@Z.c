/*
 * XREFs of ?write_id@json_writer@details@fc_tson@@AEAAXPEBDI@Z @ 0x1800E9F40
 * Callers:
 *     ?save_value@json_writer@details@fc_tson@@UEAAJPEBDI0@Z @ 0x1800E8F40 (-save_value@json_writer@details@fc_tson@@UEAAJPEBDI0@Z.c)
 *     ?save_value@json_writer@details@fc_tson@@UEAAJPEBDI0_K@Z @ 0x1800E8FA0 (-save_value@json_writer@details@fc_tson@@UEAAJPEBDI0_K@Z.c)
 *     ?save_value@json_writer@details@fc_tson@@UEAAJPEBDID@Z @ 0x1800E9000 (-save_value@json_writer@details@fc_tson@@UEAAJPEBDID@Z.c)
 *     ?save_value@json_writer@details@fc_tson@@UEAAJPEBDIE@Z @ 0x1800E9050 (-save_value@json_writer@details@fc_tson@@UEAAJPEBDIE@Z.c)
 *     ?save_value@json_writer@details@fc_tson@@UEAAJPEBDIF@Z @ 0x1800E90A0 (-save_value@json_writer@details@fc_tson@@UEAAJPEBDIF@Z.c)
 *     ?save_value@json_writer@details@fc_tson@@UEAAJPEBDIG@Z @ 0x1800E90F0 (-save_value@json_writer@details@fc_tson@@UEAAJPEBDIG@Z.c)
 *     ?save_value@json_writer@details@fc_tson@@UEAAJPEBDIH@Z @ 0x1800E9140 (-save_value@json_writer@details@fc_tson@@UEAAJPEBDIH@Z.c)
 *     ?save_value@json_writer@details@fc_tson@@UEAAJPEBDII@Z @ 0x1800E9190 (-save_value@json_writer@details@fc_tson@@UEAAJPEBDII@Z.c)
 *     ?save_value@json_writer@details@fc_tson@@UEAAJPEBDIJ@Z @ 0x1800E91E0 (-save_value@json_writer@details@fc_tson@@UEAAJPEBDIJ@Z.c)
 *     ?save_value@json_writer@details@fc_tson@@UEAAJPEBDIK@Z @ 0x1800E9230 (-save_value@json_writer@details@fc_tson@@UEAAJPEBDIK@Z.c)
 *     ?save_value@json_writer@details@fc_tson@@UEAAJPEBDIM@Z @ 0x1800E9280 (-save_value@json_writer@details@fc_tson@@UEAAJPEBDIM@Z.c)
 *     ?save_value@json_writer@details@fc_tson@@UEAAJPEBDIN@Z @ 0x1800E92E0 (-save_value@json_writer@details@fc_tson@@UEAAJPEBDIN@Z.c)
 *     ?save_value@json_writer@details@fc_tson@@UEAAJPEBDI_J@Z @ 0x1800E9330 (-save_value@json_writer@details@fc_tson@@UEAAJPEBDI_J@Z.c)
 *     ?save_value@json_writer@details@fc_tson@@UEAAJPEBDI_K@Z @ 0x1800E9390 (-save_value@json_writer@details@fc_tson@@UEAAJPEBDI_K@Z.c)
 *     ?save_value@json_writer@details@fc_tson@@UEAAJPEBDI_N@Z @ 0x1800E93F0 (-save_value@json_writer@details@fc_tson@@UEAAJPEBDI_N@Z.c)
 *     ?start_array@json_writer@details@fc_tson@@UEAAJPEBDI_K@Z @ 0x1800E9590 (-start_array@json_writer@details@fc_tson@@UEAAJPEBDI_K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     ?get_name_suffix_helper@json_writer@details@fc_tson@@AEAAPEBDAEAY0BCM@DPEBD1_K@Z @ 0x1800E6C38 (-get_name_suffix_helper@json_writer@details@fc_tson@@AEAAPEBDAEAY0BCM@DPEBD1_K@Z.c)
 *     ?save_value@json_writer@details@fc_tson@@UEAAJPEBDII@Z @ 0x1800E9190 (-save_value@json_writer@details@fc_tson@@UEAAJPEBDII@Z.c)
 */

void __fastcall fc_tson::details::json_writer::write_id(
        fc_tson::details::json_writer *this,
        const char *a2,
        unsigned int a3)
{
  const char *name_suffix_helper; // rax
  char v6[300]; // [rsp+30h] [rbp-148h] BYREF

  if ( a2 && *((_BYTE *)this + 216) )
  {
    if ( a3 )
    {
      v6[0] = 0;
      name_suffix_helper = fc_tson::details::json_writer::get_name_suffix_helper(
                             this,
                             (char (*)[300])v6,
                             a2,
                             "_id",
                             4uLL);
      fc_tson::details::json_writer::save_value(this, name_suffix_helper, 0, a3);
    }
  }
}
