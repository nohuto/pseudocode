/*
 * XREFs of EtwGetTraitFromProviderTraits @ 0x1800C8F60
 * Callers:
 *     ?OnBeginEvent@UtcJsonEtwReader@@MEAA?AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@1I@Z @ 0x18012AA40 (-OnBeginEvent@UtcJsonEtwReader@@MEAA-AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV-$basic_string_.c)
 *     ?RecordIdentifyingEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@_N@Z @ 0x18012C070 (-RecordIdentifyingEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RE.c)
 * Callees:
 *     <none>
 */

void __stdcall EtwGetTraitFromProviderTraits(PVOID ProviderTraits, UCHAR TraitType, PVOID *Trait, PUSHORT Size)
{
  __int64 v4; // rax
  unsigned __int16 *v8; // rdi
  unsigned __int16 *v9; // rcx
  unsigned int v10; // eax

  v4 = *(unsigned __int16 *)ProviderTraits;
  *Trait = 0LL;
  *Size = 0;
  v8 = (unsigned __int16 *)((char *)ProviderTraits + v4);
  if ( (unsigned int)v4 >= 3 )
  {
    v9 = (unsigned __int16 *)((char *)ProviderTraits
                            + strnlen((const char *)ProviderTraits + 2, (unsigned int)(v4 - 3))
                            + 3);
    while ( v9 < v8 )
    {
      v10 = *v9;
      if ( v10 < 3 )
        break;
      if ( *((_BYTE *)v9 + 2) == TraitType )
      {
        if ( (unsigned __int16 *)((char *)v9 + *v9) <= v8 )
        {
          *Trait = (char *)v9 + 3;
          *Size = v10 - 3;
          return;
        }
        v9 = (unsigned __int16 *)((char *)v9 + *v9);
      }
      else
      {
        v9 = (unsigned __int16 *)((char *)v9 + *v9);
      }
    }
  }
}
