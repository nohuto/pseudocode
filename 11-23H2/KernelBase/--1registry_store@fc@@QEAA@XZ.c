/*
 * XREFs of ??1registry_store@fc@@QEAA@XZ @ 0x1800E35FC
 * Callers:
 *     ??$InitGlobalWithStorage@Vregistry_store@fc@@AEAV?$function@$$A6AJAEBV?$vector_nothrow@I@fc@@_K@Z@wistd@@AEAV?$function@$$A6AJAEAV?$vector_nothrow@I@fc@@PEA_K@Z@4@AEAV34@AEAV54@AEAV?$function@$$A6AJAEBV?$vector_nothrow@Uchange_sequence@fc@@@fc@@_K@Z@4@AEAV?$function@$$A6AJAEAV?$vector_nothrow@Uchange_sequence@fc@@@fc@@PEA_K@Z@4@AEAV?$function@$$A6AXIW4__FC_Report_Kind@@IPEBDJI11PEAXV?$function@$$A6AJI@Z@wistd@@@Z@4@AEAV?$function@$$A6AJI@Z@4@AEAV?$function@$$A6AX_K@Z@4@AEAV?$function@$$A6AJXZ@4@AEAV?$function@$$A6A_NAEBUexperiment@fc@@@Z@4@@details@wil@@YAXW4WilInitializeCommand@1@PEAXAEAPEAVregistry_store@fc@@AEAV?$function@$$A6AJAEBV?$vector_nothrow@I@fc@@_K@Z@wistd@@AEAV?$function@$$A6AJAEAV?$vector_nothrow@I@fc@@PEA_K@Z@6@34AEAV?$function@$$A6AJAEBV?$vector_nothrow@Uchange_sequence@fc@@@fc@@_K@Z@6@AEAV?$function@$$A6AJAEAV?$vector_nothrow@Uchange_sequence@fc@@@fc@@PEA_K@Z@6@AEAV?$function@$$A6AXIW4__FC_Report_Kind@@IPEBDJI11PEAXV?$function@$$A6AJI@Z@wistd@@@Z@6@AEAV?$function@$$A6AJI@Z@6@AEAV?$function@$$A6AX_K@Z@6@AEAV?$function@$$A6AJXZ@6@AEAV?$function@$$A6A_NAEBUexperiment@fc@@@Z@6@@Z @ 0x1800E0870 (--$InitGlobalWithStorage@Vregistry_store@fc@@AEAV-$function@$$A6AJAEBV-$vector_nothrow@I@fc@@_K@.c)
 * Callees:
 *     ??1?$function@$$A6AJAEAV?$vector_nothrow@Uchange_sequence@fc@@@fc@@PEA_K@Z@wistd@@QEAA@XZ @ 0x180003074 (--1-$function@$$A6AJAEAV-$vector_nothrow@Uchange_sequence@fc@@@fc@@PEA_K@Z@wistd@@QEAA@XZ.c)
 *     GetProcessHeap @ 0x1800435F0 (GetProcessHeap.c)
 */

void __fastcall fc::registry_store::~registry_store(fc::registry_store *this)
{
  void *v1; // rdi
  HANDLE ProcessHeap; // rax

  v1 = (void *)*((_QWORD *)this + 169);
  if ( v1 )
  {
    ProcessHeap = GetProcessHeap();
    RtlFreeHeap(ProcessHeap, 0, v1);
    *((_QWORD *)this + 169) = 0LL;
  }
  *((_QWORD *)this + 170) = 0LL;
  *((_QWORD *)this + 171) = 0LL;
  wistd::function<long (fc::vector_nothrow<fc::change_sequence> &,unsigned __int64 *)>::~function<long (fc::vector_nothrow<fc::change_sequence> &,unsigned __int64 *)>((__int64)this + 1224);
  wistd::function<long (fc::vector_nothrow<fc::change_sequence> &,unsigned __int64 *)>::~function<long (fc::vector_nothrow<fc::change_sequence> &,unsigned __int64 *)>((__int64)this + 1104);
  wistd::function<long (fc::vector_nothrow<fc::change_sequence> &,unsigned __int64 *)>::~function<long (fc::vector_nothrow<fc::change_sequence> &,unsigned __int64 *)>((__int64)this + 984);
  wistd::function<long (fc::vector_nothrow<fc::change_sequence> &,unsigned __int64 *)>::~function<long (fc::vector_nothrow<fc::change_sequence> &,unsigned __int64 *)>((__int64)this + 864);
  wistd::function<long (fc::vector_nothrow<fc::change_sequence> &,unsigned __int64 *)>::~function<long (fc::vector_nothrow<fc::change_sequence> &,unsigned __int64 *)>((__int64)this + 744);
  wistd::function<long (fc::vector_nothrow<fc::change_sequence> &,unsigned __int64 *)>::~function<long (fc::vector_nothrow<fc::change_sequence> &,unsigned __int64 *)>((__int64)this + 624);
  wistd::function<long (fc::vector_nothrow<fc::change_sequence> &,unsigned __int64 *)>::~function<long (fc::vector_nothrow<fc::change_sequence> &,unsigned __int64 *)>((__int64)this + 504);
  wistd::function<long (fc::vector_nothrow<fc::change_sequence> &,unsigned __int64 *)>::~function<long (fc::vector_nothrow<fc::change_sequence> &,unsigned __int64 *)>((__int64)this + 384);
  wistd::function<long (fc::vector_nothrow<fc::change_sequence> &,unsigned __int64 *)>::~function<long (fc::vector_nothrow<fc::change_sequence> &,unsigned __int64 *)>((__int64)this + 264);
  wistd::function<long (fc::vector_nothrow<fc::change_sequence> &,unsigned __int64 *)>::~function<long (fc::vector_nothrow<fc::change_sequence> &,unsigned __int64 *)>((__int64)this + 144);
  wistd::function<long (fc::vector_nothrow<fc::change_sequence> &,unsigned __int64 *)>::~function<long (fc::vector_nothrow<fc::change_sequence> &,unsigned __int64 *)>((__int64)this + 24);
  fc::details::registry_store_lock::~registry_store_lock(this);
}
