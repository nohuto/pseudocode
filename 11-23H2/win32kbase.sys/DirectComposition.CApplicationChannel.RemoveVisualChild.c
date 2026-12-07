/*
 * XREFs of ?RemoveVisualChild@CApplicationChannel@DirectComposition@@QEAAJII@Z
 * Callers:
 *     ?ProcessCommandBufferIterator@CApplicationChannel@DirectComposition@@IEAAJPEAXI_NPEAK@Z
 * Callees:
 *     ?IsDerivedResourceType@CResourceMarshaler@DirectComposition@@SA_NW4MIL_RESOURCE_TYPE@@0@Z
 *     ?LookupResourceMarshaler@CApplicationChannel@DirectComposition@@QEAAPEAVCResourceMarshaler@2@I@Z
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall DirectComposition::CApplicationChannel::RemoveVisualChild(
        DirectComposition::CApplicationChannel *this,
        int a2,
        int a3)
{
  __int64 v5; // rsi
  struct DirectComposition::CResourceMarshaler *v6; // rax
  __int64 v7; // rbx
  struct DirectComposition::CResourceMarshaler *v8; // rax
  __int64 v9; // rax
  int v10; // eax
  __int64 v11; // r8
  __int64 v12; // r9
  int v13; // eax
  unsigned __int8 IsDerivedResourceType; // al
  char v16; // [rsp+58h] [rbp+20h] BYREF

  v16 = 0;
  v5 = 0LL;
  v6 = DirectComposition::CApplicationChannel::LookupResourceMarshaler(this, a2);
  if ( v6 )
  {
    v7 = (*(__int64 (__fastcall **)(struct DirectComposition::CResourceMarshaler *))(*(_QWORD *)v6 + 168LL))(v6);
    if ( v7
      && (!a3
       || (v8 = DirectComposition::CApplicationChannel::LookupResourceMarshaler(this, a3)) != 0LL
       && (v5 = (*(__int64 (__fastcall **)(struct DirectComposition::CResourceMarshaler *))(*(_QWORD *)v8 + 168LL))(v8)) != 0) )
    {
      v9 = *(_QWORD *)v7;
      if ( v5 )
      {
        v10 = (*(__int64 (__fastcall **)(__int64, DirectComposition::CApplicationChannel *, __int64, char *))(v9 + 304))(
                v7,
                this,
                v5,
                &v16);
      }
      else
      {
        v10 = (*(__int64 (__fastcall **)(__int64, DirectComposition::CApplicationChannel *, char *))(v9 + 312))(
                v7,
                this,
                &v16);
      }
      v12 = (unsigned int)v10;
      if ( v10 >= 0 )
      {
        if ( v16 )
        {
          v13 = *(_DWORD *)(v7 + 16);
          if ( (v13 & 2) == 0 )
          {
            if ( (v13 & 1) != 0 )
            {
              IsDerivedResourceType = DirectComposition::CResourceMarshaler::IsDerivedResourceType(
                                        *(_DWORD *)(v7 + 36),
                                        170,
                                        v11,
                                        v12);
              *(_QWORD *)(v7 + 8) = *((_QWORD *)this + IsDerivedResourceType + 52);
              *((_QWORD *)this + IsDerivedResourceType + 52) = v7;
            }
            *(_DWORD *)(v7 + 16) |= 2u;
            *((_BYTE *)this + 240) |= 1u;
          }
        }
      }
    }
    else
    {
      LODWORD(v12) = -1073741811;
    }
  }
  else
  {
    LODWORD(v12) = -1073741790;
  }
  return (unsigned int)v12;
}
