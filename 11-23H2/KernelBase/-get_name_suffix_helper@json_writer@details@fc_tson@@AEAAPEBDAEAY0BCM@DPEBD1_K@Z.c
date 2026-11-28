/*
 * XREFs of ?get_name_suffix_helper@json_writer@details@fc_tson@@AEAAPEBDAEAY0BCM@DPEBD1_K@Z @ 0x1800E6C38
 * Callers:
 *     ?write_id@json_writer@details@fc_tson@@AEAAXPEBDI@Z @ 0x1800E9F40 (-write_id@json_writer@details@fc_tson@@AEAAXPEBDI@Z.c)
 *     ?write_minmax@json_writer@details@fc_tson@@UEAAJPEBDNN@Z @ 0x1800E9FE0 (-write_minmax@json_writer@details@fc_tson@@UEAAJPEBDNN@Z.c)
 *     ?write_minmax@json_writer@details@fc_tson@@UEAAJPEBD_J1@Z @ 0x1800EA0B0 (-write_minmax@json_writer@details@fc_tson@@UEAAJPEBD_J1@Z.c)
 *     ?write_next_info@json_writer@details@fc_tson@@UEAAJPEBD0W4nvpd_flags@3@0G0G@Z @ 0x1800EA230 (-write_next_info@json_writer@details@fc_tson@@UEAAJPEBD0W4nvpd_flags@3@0G0G@Z.c)
 * Callees:
 *     memcpy_0 @ 0x1800EBC07 (memcpy_0.c)
 */

const char *__fastcall fc_tson::details::json_writer::get_name_suffix_helper(
        fc_tson::details::json_writer *this,
        char (*a2)[300],
        const char *a3,
        const char *a4,
        size_t Size)
{
  size_t v7; // rbx

  v7 = -1LL;
  do
    ++v7;
  while ( a3[v7] );
  if ( v7 > 0xFF )
    return byte_180293D62;
  memcpy_0(a2, a3, v7);
  memcpy_0(&(*a2)[v7], a4, Size);
  return *a2;
}
