/*
 * XREFs of swscanf_s
 * Callers:
 *     ?_EnumIniEntries@CINIPropStg@@IEAAJPEAV?$CDPA@U_tagpropertykey@@V?$CTContainer_PolicyUnOwned@U_tagpropertykey@@@@@@@Z
 *     ?ParseAppletCategoryString@@YAJPEBGPEAJIPEAI@Z
 * Callees:
 *     __local_stdio_scanf_options
 *     _o___stdio_common_vswscanf_0
 */

int swscanf_s(const wchar_t *const Buffer, const wchar_t *const Format, ...)
{
  unsigned __int64 *v4; // rax
  va_list va; // [rsp+60h] [rbp+18h] BYREF

  va_start(va, Format);
  v4 = _local_stdio_scanf_options();
  return o___stdio_common_vswscanf_0(*v4 | 1, Buffer, 0xFFFFFFFFFFFFFFFFuLL, Format, 0LL, va);
}
