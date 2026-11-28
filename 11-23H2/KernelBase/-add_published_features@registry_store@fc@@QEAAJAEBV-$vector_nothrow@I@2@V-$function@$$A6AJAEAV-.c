/*
 * XREFs of ?add_published_features@registry_store@fc@@QEAAJAEBV?$vector_nothrow@I@2@V?$function@$$A6AJAEAV?$vector_nothrow@I@fc@@PEA_K@Z@wistd@@V?$function@$$A6AJAEBV?$vector_nothrow@I@fc@@_K@Z@5@@Z @ 0x1800E61D4
 * Callers:
 *     ?set_locked_until_reboot@registry_store@fc@@QEAAXI@Z @ 0x1800E9448 (-set_locked_until_reboot@registry_store@fc@@QEAAXI@Z.c)
 * Callees:
 *     ??1?$function@$$A6AJAEAV?$vector_nothrow@Uchange_sequence@fc@@@fc@@PEA_K@Z@wistd@@QEAA@XZ @ 0x180003074 (--1-$function@$$A6AJAEAV-$vector_nothrow@Uchange_sequence@fc@@@fc@@PEA_K@Z@wistd@@QEAA@XZ.c)
 *     ?clear@?$vector_nothrow@Uchange_sequence@fc@@@fc@@QEAAXXZ @ 0x1800DE028 (-clear@-$vector_nothrow@Uchange_sequence@fc@@@fc@@QEAAXXZ.c)
 *     ??0?$function@$$A6AJAEAV?$vector_nothrow@I@fc@@PEA_K@Z@wistd@@QEAA@AEBV01@@Z @ 0x1800E2F78 (--0-$function@$$A6AJAEAV-$vector_nothrow@I@fc@@PEA_K@Z@wistd@@QEAA@AEBV01@@Z.c)
 *     ?update_published_features@registry_store@fc@@QEAAJAEBV?$vector_nothrow@I@2@0V?$function@$$A6AJAEAV?$vector_nothrow@I@fc@@PEA_K@Z@wistd@@V?$function@$$A6AJAEBV?$vector_nothrow@I@fc@@_K@Z@5@@Z @ 0x1800E9D34 (-update_published_features@registry_store@fc@@QEAAJAEBV-$vector_nothrow@I@2@0V-$function@$$A6AJA.c)
 */

__int64 __fastcall fc::registry_store::add_published_features(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  __int64 v7; // rbx
  int v8; // eax
  _QWORD v10[3]; // [rsp+30h] [rbp-118h] BYREF
  _BYTE v11[120]; // [rsp+48h] [rbp-100h] BYREF
  _BYTE v12[128]; // [rsp+C0h] [rbp-88h] BYREF

  v7 = wistd::function<long (fc::vector_nothrow<unsigned int> &,unsigned __int64 *)>::function<long (fc::vector_nothrow<unsigned int> &,unsigned __int64 *)>(
         (__int64)v11,
         a4);
  v8 = wistd::function<long (fc::vector_nothrow<unsigned int> &,unsigned __int64 *)>::function<long (fc::vector_nothrow<unsigned int> &,unsigned __int64 *)>(
         (__int64)v12,
         a3);
  memset(v10, 0, sizeof(v10));
  LODWORD(v7) = fc::registry_store::update_published_features(0, a2, (unsigned int)v10, v8, v7);
  fc::vector_nothrow<fc::change_sequence>::clear((__int64)v10);
  wistd::function<long (fc::vector_nothrow<fc::change_sequence> &,unsigned __int64 *)>::~function<long (fc::vector_nothrow<fc::change_sequence> &,unsigned __int64 *)>(a3);
  wistd::function<long (fc::vector_nothrow<fc::change_sequence> &,unsigned __int64 *)>::~function<long (fc::vector_nothrow<fc::change_sequence> &,unsigned __int64 *)>(a4);
  return (unsigned int)v7;
}
